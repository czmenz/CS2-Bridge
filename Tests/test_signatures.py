import os
import re
import subprocess
import sys
import pymem


def ida_pattern_to_regex(pattern: str) -> bytes:
    parts = []
    for tok in pattern.strip().split():
        if tok == "?" or tok == "??":
            parts.append(b".")
        else:
            parts.append(re.escape(bytes.fromhex(tok)))
    return b"".join(parts)


def get_dashboard_signatures():
    root = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
    exe = os.path.join(root, "Dashboard", "build", "Release", "CS2Dashboard.exe")
    if not os.path.exists(exe):
        raise FileNotFoundError(f"CS2Dashboard.exe not found at {exe}")
    out = subprocess.check_output([exe, "--cli"], text=True, encoding="utf-8", errors="ignore")

    sigs = []
    in_sigs = False
    for line in out.splitlines():
        if line.startswith("Auto-Generated Signatures"):
            in_sigs = True
            continue
        if in_sigs:
            if not line.strip():
                break
            m = re.match(r"^\s+(\S+)\s+\[([^\]]+)\]\s+matches=(\d+)\s+rva=0x([0-9A-Fa-f]+)\s+\|\s+(.*)$", line)
            if m:
                sigs.append({
                    "name": m.group(1),
                    "module": m.group(2),
                    "matches": int(m.group(3)),
                    "rva": int(m.group(4), 16),
                    "pattern": m.group(5).strip(),
                })
    return sigs


def run_signature_tests() -> tuple[int, int]:
    print("\n[Python pymem Signature Verification]")
    pm = pymem.Pymem("cs2.exe")
    mods = {m.name.lower(): m for m in pm.list_modules()}
    sigs = get_dashboard_signatures()

    passed = 0
    failed = 0
    sec_cache = {}

    for s in sigs:
        mod_key = s["module"].lower()
        if mod_key not in mods or s["pattern"] == "-":
            print(f"  [FAIL] {s['name']:24s} ({s['module']}) - missing module or pattern")
            failed += 1
            continue

        mod = mods[mod_key]
        if mod_key not in sec_cache:
            # Read full module image once for fast regex scanning across all patterns
            sec_cache[mod_key] = pm.read_bytes(mod.lpBaseOfDll, mod.SizeOfImage)
        buf = sec_cache[mod_key]

        rx = re.compile(ida_pattern_to_regex(s["pattern"]), re.DOTALL)
        hits = [m.start() for m in rx.finditer(buf)]

        if len(hits) == 1 and hits[0] == s["rva"]:
            print(f"  [PASS] {s['name']:24s} [{s['module']}] rva=0x{hits[0]:X} (1/1 unique)")
            passed += 1
        elif len(hits) == 1:
            print(f"  [PASS] {s['name']:24s} [{s['module']}] rva=0x{hits[0]:X} (1/1 unique, expected 0x{s['rva']:X})")
            passed += 1
        else:
            print(f"  [FAIL] {s['name']:24s} [{s['module']}] matches={len(hits)} (expected 1 at 0x{s['rva']:X})")
            failed += 1

    print(f"Signature Tests: {passed} passed, {failed} failed")
    return passed, failed


if __name__ == "__main__":
    p, f = run_signature_tests()
    sys.exit(0 if f == 0 else 1)

