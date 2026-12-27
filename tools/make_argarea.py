"""Make the adjusted compiler snc-1.2.7503-argarea from your own copy of SNC 1.2.7503.0.

  python3 tools/make_argarea.py

This is NOT an original compiler. Dark Mirror was built with an older SNC that has not been
found. That one reserves 4 bytes of stack for every argument word of a call, including those
passed in registers, rounded up to 16. SNC 1.2.7503.0 reserves space for stack arguments only.
The two edits below imitate the older rule and change nothing else. See docs/compiler.md.

The script holds file offsets and our own bytes, but no compiler code. It refuses input or
output with any other SHA-256. The compiler is proprietary, so never commit either copy.
"""
import hashlib
import shutil
import struct
import sys
from pathlib import Path

COMPILERS = Path(__file__).resolve().parent.parent / "local/compilers"
SOURCE = COMPILERS / "pspsnc_1.2.7503.0"
RESULT = COMPILERS / "snc-1.2.7503-argarea"
# file: (SHA-256 before, SHA-256 after)
HASHES = {
    "pspcfe.exe": ("092bc36c8208a709dc30af13fc3490a33a746a727dc41a6e64e679934fad191a",
                   "e2573ec186c566ba96b173935246fa8a11875fc8b319d6ac56534be3920e58dd"),
    "pspcor.exe": ("36e43e9f098e235a8ed66487e5f1881d230294b3171c73f56b345dc738d64b9f",
                   "1d704d2ba60a5dc896a275131ee34c0bc24f58ae1d2942af4c18bb19b4dfa4e9"),
}


def front_end(b):
    """Count register arguments when sizing the outgoing argument area.

    SITE is the end of the routine that places the arguments of a call. It rounds up the size of
    the stack arguments there. Call a short routine in unused space first: when the list belongs
    to an outgoing call, it adds the running sizes of the integer and float register arguments.
    It ends with the two instructions that the call displaced.
    """
    site, cave = 0x1285, 0x13D4C0
    load, test = b[site:site + 3], b[site + 3:site + 5]
    routine = load + bytes.fromhex("837d08007506" "0345fc" "0345ec") + test + b"\xc3"
    b[cave:cave + len(routine)] = routine
    b[site:site + 5] = b"\xe8" + struct.pack("<i", cave - (site + 5))


def back_end(b):
    """Always skip the step that empties the frame when no local variable is left in it."""
    b[0x92D3A] = 0xEB


def sha256(data):
    return hashlib.sha256(data).hexdigest()


def main():
    made = {}
    for name, edit in (("pspcfe.exe", front_end), ("pspcor.exe", back_end)):
        data = bytearray((SOURCE / name).read_bytes())
        if sha256(data) != HASHES[name][0]:
            raise SystemExit(f"{SOURCE / name} is not the 1.2.7503.0 file this script was written for")
        edit(data)
        if sha256(data) != HASHES[name][1]:
            raise SystemExit(f"{name}: the result has an unexpected SHA-256, nothing was written")
        made[name] = data
    RESULT.mkdir(exist_ok=True)
    for f in SOURCE.iterdir():
        if f.is_file():
            if f.name in made:
                (RESULT / f.name).write_bytes(made[f.name])
            else:
                shutil.copyfile(f, RESULT / f.name)
            (RESULT / f.name).chmod(0o755)
    print(f"made {RESULT}")


if __name__ == "__main__":
    sys.exit(main())
