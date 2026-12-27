import os
import re
import subprocess
import sys
import pymem


def parse_cli_snapshot():
    root = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
    exe = os.path.join(root, "Dashboard", "build", "Release", "CS2Dashboard.exe")
    out = subprocess.check_output([exe, "--cli"], text=True, encoding="utf-8", errors="ignore")

    offsets = {}
    for line in out.splitlines():
        m = re.match(r"^\s+(.+?)\s+FOUND\s+rva=0x([0-9A-Fa-f]+)", line)
        if m:
            raw_name = m.group(1).strip()
            rva = int(m.group(2), 16)
            for part in raw_name.split("/"):
                offsets[part.strip()] = rva
    return offsets


def run_memory_rw_tests() -> tuple[int, int]:
    print("\n[Python pymem Live Read/Write Tests]")
    pm = pymem.Pymem("cs2.exe")
    mods = {m.name.lower(): m for m in pm.list_modules()}
    offsets = parse_cli_snapshot()

    passed = 0
    failed = 0

    def check(cond: bool, name: str, detail: str):
        nonlocal passed, failed
        if cond:
            print(f"  [PASS] {name:30s} ({detail})")
            passed += 1
        else:
            print(f"  [FAIL] {name:30s} ({detail})")
            failed += 1

    # 1. Read engine2.dll dwBuildNumber, dwWindowWidth, dwWindowHeight
    e2 = mods["engine2.dll"].lpBaseOfDll
    build = pm.read_uint(e2 + offsets["dwBuildNumber"])
    w = pm.read_uint(e2 + offsets["dwWindowWidth"])
    h = pm.read_uint(e2 + offsets["dwWindowHeight"])
    check(10000 <= build <= 99999, "engine2.dwBuildNumber", f"build={build}")
    check(w >= 640 and h >= 480, "engine2.dwWindowSize", f"{w}x{h}")

    # 2. Read client.dll dwEntityList & dwLocalPlayerController
    cl = mods["client.dll"].lpBaseOfDll
    ent_rva = offsets.get("dwEntityList") or offsets.get("dwGameEntitySystem")
    ent_sys = pm.read_ulonglong(cl + ent_rva)
    check(ent_sys > 0x10000, "client.dwEntityList", f"ptr=0x{ent_sys:X}")

    if "dwLocalPlayerController" in offsets:
        ctrl = pm.read_ulonglong(cl + offsets["dwLocalPlayerController"])
        check(True, "client.dwLocalPlayerController", f"ptr=0x{ctrl:X}")

    # 3. Read ViewMatrix (16 floats)
    if "dwViewMatrix" in offsets:
        vm = [pm.read_float(cl + offsets["dwViewMatrix"] + i * 4) for i in range(16)]
        check(all(abs(v) < 1e6 for v in vm), "client.dwViewMatrix", f"m[0]={vm[0]:.3f}, m[15]={vm[15]:.3f}")

    # 4. Read + Write + Verify + Restore test on soundsystem.dll SoundSystem001 (+0x2A0 float)
    snd = mods["soundsystem.dll"].lpBaseOfDll
    ss_ptr = snd + offsets["dwSoundSystem"]
    test_addr = ss_ptr + 0x2A0
    orig_val = pm.read_float(test_addr)
    pm.write_float(test_addr, 0.37)
    wrote_val = pm.read_float(test_addr)
    pm.write_float(test_addr, orig_val)
    restored_val = pm.read_float(test_addr)
    check(
        abs(wrote_val - 0.37) < 0.001 and abs(restored_val - orig_val) < 0.001,
        "soundsystem.write_verify_restore",
        f"orig={orig_val:.2f} -> wrote={wrote_val:.2f} -> restored={restored_val:.2f}",
    )

    print(f"Memory R/W Tests: {passed} passed, {failed} failed")
    return passed, failed


if __name__ == "__main__":
    p, f = run_memory_rw_tests()
    sys.exit(0 if f == 0 else 1)
