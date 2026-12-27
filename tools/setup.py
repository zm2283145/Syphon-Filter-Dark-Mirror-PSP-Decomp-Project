"""Make local/baserom/sfdm.elf from your own disc image. Safe to run again.

Reads PSP_GAME/SYSDIR/EBOOT.BIN straight out of UCUS98641.iso and decrypts it with
pspdecrypt, which is fetched from GitHub at a fixed commit and built with g++.
"""
import hashlib
import struct
import subprocess
import sys
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
ISO = ROOT / "UCUS98641.iso"
OUT = ROOT / "local/baserom/sfdm.elf"
EBOOT_SHA1 = "c0d25f864bc60ae64d9f0da54c06075fac922fe6"
ELF_SHA1 = "46d2fcd7f4ab520dd4a0de0511d6ec3a5f7e5cd4"
REPO = "https://github.com/John-K/pspdecrypt"
COMMIT = "c156627db7634d395c380c0a9589130f603307fc"


def sha1(data):
    return hashlib.sha1(data).hexdigest()


def read_from_iso(path, name):
    """Return one file from an ISO 9660 image without extracting anything else."""
    with open(path, "rb") as f:
        def read(lba, size):
            f.seek(lba * 2048)
            return f.read(size)
        root = read(16, 2048)[156:190]
        lba, size = struct.unpack_from("<I", root, 2)[0], struct.unpack_from("<I", root, 10)[0]
        for part in name.split("/"):
            d, pos, hit = read(lba, size), 0, None
            while pos < len(d):
                n = d[pos]
                if n == 0:
                    pos = (pos // 2048 + 1) * 2048
                    continue
                entry = d[pos + 33:pos + 33 + d[pos + 32]].split(b";")[0].decode("latin1")
                if entry.upper() == part:
                    hit = struct.unpack_from("<I", d, pos + 2)[0], struct.unpack_from("<I", d, pos + 10)[0]
                pos += n
            if hit is None:
                raise SystemExit(f"{path}: {name} not found")
            lba, size = hit
        return read(lba, size)


def build_decrypter():
    tool = ROOT / "local/tools/pspdecrypt"
    exe = tool / "decrypt_prx"
    if exe.exists():
        return exe
    if not (tool / "PrxDecrypter.cpp").exists():
        tool.mkdir(parents=True, exist_ok=True)
        for cmd in (["init", "-q"], ["fetch", "-q", "--depth", "1", REPO, COMMIT], ["checkout", "-q", "FETCH_HEAD"]):
            subprocess.run(["git", "-C", str(tool), *cmd], check=True)
    objs = []
    for c in sorted((tool / "libkirk").glob("*.c")):
        objs.append(str(c.with_suffix(".o")))
        subprocess.run(["gcc", "-O2", "-w", "-c", str(c), "-o", objs[-1]], check=True)
    subprocess.run(["g++", "-O2", "-w", f"-I{tool}", str(ROOT / "tools/decrypt_main.cpp"),
                    str(tool / "PrxDecrypter.cpp"), *objs, "-o", str(exe)], check=True)
    return exe


def main():
    if OUT.exists() and sha1(OUT.read_bytes()) == ELF_SHA1:
        return
    if not ISO.exists():
        raise SystemExit(f"put your own disc image at {ISO}")
    eboot = read_from_iso(ISO, "PSP_GAME/SYSDIR/EBOOT.BIN")
    if sha1(eboot) != EBOOT_SHA1:
        raise SystemExit("EBOOT.BIN in the image is not the UCUS-98641 one")
    OUT.parent.mkdir(parents=True, exist_ok=True)
    enc = OUT.with_name("EBOOT.BIN")
    enc.write_bytes(eboot)
    subprocess.run([str(build_decrypter()), str(enc), str(OUT)], check=True)
    if sha1(OUT.read_bytes()) != ELF_SHA1:
        OUT.unlink()
        raise SystemExit("decrypted file has the wrong SHA-1")
    print(f"setup: {OUT.relative_to(ROOT)} SHA-1 {ELF_SHA1}")


if __name__ == "__main__":
    sys.exit(main())
