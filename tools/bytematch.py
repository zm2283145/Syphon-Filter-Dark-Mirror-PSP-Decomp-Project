#!/usr/bin/env python3
"""Write progress reports in objdiff's report format (version 2) for ByteMatch.

  python3 tools/bytematch.py --out build/bytematch

One file is written per version in config/bytematch.json, as <out>/<version>/report.json.
The input is the committed function list and the committed list of matched functions.
No game files or compiler are needed, so GitHub Actions can run this. It does not prove
the matches: the project's own match check does, on a machine that has the game.

Only code is counted. Data is left out because it is not tracked yet. Matched functions
are linked into the full rebuild, but no original source file is finished, so none is
marked "complete".

Units follow the original source files where the game reveals them (docs/report-units.md).
Unmatched functions are always reported as 0%.
"""
import argparse
import bisect
import csv
import json
import sys
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
CATEGORIES = {
    # Who made the code. Every classified function is in one of these.
    'game': 'Game code (SFGame)', 'engine': 'Engine (CosmosLib)', 'lobby': 'Online lobby (SFOLobby)',
    'middleware': 'Middleware and libraries', 'havok': 'Havok physics', 'online_libs': 'Online service libraries',
    'sound_lib': '989snd', 'system_libs': 'Network, SDK and runtime libraries',
    # What it does. Every classified function outside the system libraries is in one of these.
    'actors': 'Characters and AI', 'weapons': 'Weapons and gadgets', 'mission': 'Missions, scripts and cinematics',
    'world': 'World objects', 'camera': 'Camera', 'animation': 'Animation', 'graphics': 'Rendering and effects',
    'physics': 'Physics and collision', 'ui': 'Menus and HUD', 'online_play': 'Online and network play',
    'audio': 'Sound and music', 'movie': 'Movies', 'input': 'Input', 'resources': 'Resources and saves',
    'system': 'System and memory', 'unclassified': 'Unclassified',
}


def rows(path):
    path = ROOT / path
    if not path.exists():
        return []
    with path.open(newline='') as f:
        return list(csv.DictReader(f, delimiter='\t' if path.suffix == '.tsv' else ','))


def measures(functions, matched, units=None):
    total = sum(functions.values())
    code = sum(functions[a] for a in matched)
    percent = 100 * code / total if total else 0.0
    count = 100 * len(matched) / len(functions) if functions else 0.0
    out = {'fuzzy_match_percent': percent, 'total_code': str(total), 'matched_code': str(code),
           'matched_code_percent': percent, 'total_functions': len(functions),
           'matched_functions': len(matched), 'matched_functions_percent': count}
    out['total_units'] = 1 if units is None else units
    return out


def report(cfg, version):
    functions, names, matched = {}, {}, set()
    for r in rows(cfg['functions']):
        addr = int(r['address'], 16)
        if addr in functions:
            sys.exit(f'{version}: function {addr:#x} is listed twice')
        functions[addr] = int(r['size'], 16)
        names[addr] = r.get('name') or f'func_{addr:08X}'
    if not functions:
        sys.exit(f"{version}: {cfg['functions']} is missing or empty")
    for r in rows(cfg['matched']):
        addr = int(r['address'], 16)
        if addr not in functions or addr in matched:
            sys.exit(f'{version}: matched function {addr:#x} is unknown or listed twice')
        if r.get('size') and int(r['size'], 16) != functions[addr]:
            sys.exit(f'{version}: matched function {addr:#x} has the wrong size')
        matched.add(addr)
        names[addr] = r.get('name') or names[addr]

    ranges = [(int(r['start'], 16), int(r['end'], 16), r['unit'], r['categories'].split(','))
              for r in rows(cfg['units'])]
    starts = [r[0] for r in ranges]
    groups, tags = {}, {}
    for addr in sorted(functions):
        i = bisect.bisect_right(starts, addr) - 1
        if i >= 0 and addr < ranges[i][1]:
            unit, tag = ranges[i][2:]
        else:
            unit, tag = 'Unknown/unlisted', ['unclassified']
        groups.setdefault(unit, []).append(addr)
        # A unit is in every category that covers any of its functions' ranges.
        weight = tags.setdefault(unit, {}).setdefault(tuple(tag), 0)
        tags[unit][tuple(tag)] = weight + functions[addr]
    units, members = [], {}
    for unit in sorted(groups, key=str.lower):
        addrs = groups[unit]
        fns = {a: functions[a] for a in addrs}
        m = measures(fns, matched & fns.keys())
        # Ranges of one unit can differ in category; the larger part decides.
        cats = list(max(tags[unit], key=tags[unit].get))
        units.append({
            'name': unit, 'measures': m,
            'sections': [{'name': '.text', 'size': m['total_code'],
                          'fuzzy_match_percent': m['fuzzy_match_percent'], 'metadata': {}}],
            'functions': [{'name': names[a], 'size': str(s),
                           'fuzzy_match_percent': 100.0 if a in matched else 0.0,
                           'metadata': {'virtual_address': str(a)}, 'address': str(a - addrs[0])}
                          for a, s in fns.items()],
            'metadata': {'complete': False, 'progress_categories': cats}})
        for c in cats:
            members.setdefault(c, []).append(fns)
    unknown = set(members) - set(CATEGORIES)
    if unknown:
        sys.exit(f'{version}: no display name for {sorted(unknown)}')
    categories = []
    for k in CATEGORIES:
        if k in members:
            fns = {a: s for p in members[k] for a, s in p.items()}
            categories.append({'id': k, 'name': CATEGORIES[k],
                               'measures': measures(fns, matched & fns.keys(), len(members[k]))})
    result = {'measures': measures(functions, matched, len(units)), 'units': units,
              'version': 2, 'categories': categories}
    for field in ('total_code', 'matched_code', 'total_functions', 'matched_functions'):
        assert int(result['measures'][field]) == sum(int(u['measures'][field]) for u in units)
    return result


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument('--out', default='build/bytematch')
    out = ROOT / ap.parse_args().out
    for version, cfg in json.loads((ROOT / 'config/bytematch.json').read_text()).items():
        result = report(cfg, version)
        path = out / version / 'report.json'
        path.parent.mkdir(parents=True, exist_ok=True)
        path.write_text(json.dumps(result, separators=(',', ':')))
        m = result['measures']
        print(f"{version} ({cfg['title']}): {m['matched_functions']} of {m['total_functions']} functions, "
              f"{m['matched_code']} of {m['total_code']} code bytes ({m['matched_code_percent']:.4f}%)")


if __name__ == '__main__':
    main()
