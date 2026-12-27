#!/usr/bin/env python3
"""Write progress reports in objdiff's report format (version 2) for ByteMatch.

  python3 tools/bytematch.py --out build/bytematch

One file is written per version in config/bytematch.json, as <out>/<version>/report.json.
The input is the committed function list and the committed list of matched functions.
No game files or compiler are needed, so GitHub Actions can run this. It does not prove
the matches: the project's own match check does, on a machine that has the game.

Only code is counted. Data is left out because it is not tracked yet. Matched functions
are linked into the full rebuild, but units here are address blocks, not original source
files, so none is marked "complete".
Unmatched functions are always reported as 0%.
"""
import argparse
import csv
import json
import sys
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
BLOCK = 0x10000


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

    regions = [(int(r['start'], 16), int(r['end'], 16), r['kind']) for r in rows(cfg.get('regions', '-'))]

    def kind(addr):
        return next((k for lo, hi, k in regions if lo <= addr < hi), None)

    groups = {}
    for addr in sorted(functions):
        groups.setdefault((kind(addr), addr // BLOCK * BLOCK), []).append(addr)
    units, members = [], {}
    for (k, base), addrs in groups.items():
        fns = {a: functions[a] for a in addrs}
        done = matched & fns.keys()
        m = measures(fns, done)
        label = f'{k}/{base:08X}' if k else f'text/{base:08X}'
        units.append({
            'name': label, 'measures': m,
            'sections': [{'name': '.text', 'size': m['total_code'],
                          'fuzzy_match_percent': m['fuzzy_match_percent'], 'metadata': {}}],
            'functions': [{'name': names[a], 'size': str(s),
                           'fuzzy_match_percent': 100.0 if a in matched else 0.0,
                           'metadata': {'virtual_address': str(a)}, 'address': str(a - base)}
                          for a, s in fns.items()],
            'metadata': {'complete': False, 'progress_categories': [k] if k else []}})
        if k:
            members.setdefault(k, []).append(fns)
    categories = []
    for k, parts in members.items():
        fns = {a: s for p in parts for a, s in p.items()}
        categories.append({'id': k, 'name': cfg.get('categories', {}).get(k, k.capitalize()),
                           'measures': measures(fns, matched & fns.keys(), len(parts))})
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
