"""
Dynamic CS2 External LocalPawn & Health Reader (Zero Hardcoded Offsets)

Dynamically discovers at runtime using only standard Windows APIs, PE parsing,
MSVC x64 RTTI, and Source 2 SchemaSystem runtime reflection:
  1. Module bases & PE sections for `client.dll` and `schemasystem.dll`
  2. MSVC x64 RTTI primary vtables (`CSchemaSystem`, `CSchemaSystemTypeScope`,
     `C_CSPlayerPawn`, `CCSPlayerController`, `CGameEntitySystem`)
  3. Source 2 `SchemaSystem` -> `client.dll` TypeScope -> class field offsets
     (`m_iHealth`, `m_iMaxHealth`, `m_iTeamNum`, `m_lifeState`, `m_pEntity`,
      `m_bIsLocalPlayerController`, `m_hPawn`, `m_hPlayerPawn`, `m_hController`)
  4. `client.dll` `.data`/`.bss` live scan for `LocalController` and `LocalPawn`
     (plus `CGameEntitySystem` fallback if needed)
  5. Live health polling loop with respawn/disconnect handling

Intended for offline / `-insecure` local testing.
"""

from __future__ import annotations

import bisect
import ctypes
from ctypes import wintypes
import re
import struct
import sys
import time
from dataclasses import dataclass
from typing import Dict, List, Optional, Set, Tuple


# ---------------------------------------------------------------------------
# Win32 Constants & Structures
# ---------------------------------------------------------------------------

TH32CS_SNAPPROCESS = 0x00000002
TH32CS_SNAPMODULE = 0x00000008
TH32CS_SNAPMODULE32 = 0x00000010

PROCESS_VM_READ = 0x0010
PROCESS_QUERY_INFORMATION = 0x0400

MEM_COMMIT = 0x1000
PAGE_GUARD = 0x100
PAGE_NOACCESS = 0x01
PAGE_READONLY = 0x02
PAGE_READWRITE = 0x04
PAGE_WRITECOPY = 0x08
PAGE_EXECUTE_READ = 0x20
PAGE_EXECUTE_READWRITE = 0x40
PAGE_EXECUTE_WRITECOPY = 0x80

READABLE_PROTECTS = (
    PAGE_READONLY
    | PAGE_READWRITE
    | PAGE_WRITECOPY
    | PAGE_EXECUTE_READ
    | PAGE_EXECUTE_READWRITE
    | PAGE_EXECUTE_WRITECOPY
)
WRITABLE_PROTECTS = PAGE_READWRITE | PAGE_WRITECOPY | PAGE_EXECUTE_READWRITE | PAGE_EXECUTE_WRITECOPY

IMAGE_SCN_MEM_EXECUTE = 0x20000000
IMAGE_SCN_MEM_READ = 0x40000000
IMAGE_SCN_MEM_WRITE = 0x80000000

INVALID_HANDLE_VALUE = ctypes.c_void_p(-1).value


class PROCESSENTRY32W(ctypes.Structure):
    _fields_ = [
        ("dwSize", wintypes.DWORD),
        ("cntUsage", wintypes.DWORD),
        ("th32ProcessID", wintypes.DWORD),
        ("th32DefaultHeapID", ctypes.c_size_t),
        ("th32ModuleID", wintypes.DWORD),
        ("cntThreads", wintypes.DWORD),
        ("th32ParentProcessID", wintypes.DWORD),
        ("pcPriClassBase", wintypes.LONG),
        ("dwFlags", wintypes.DWORD),
        ("szExeFile", wintypes.WCHAR * 260),
    ]


class MODULEENTRY32W(ctypes.Structure):
    _fields_ = [
        ("dwSize", wintypes.DWORD),
        ("th32ModuleID", wintypes.DWORD),
        ("th32ProcessID", wintypes.DWORD),
        ("GlblcntUsage", wintypes.DWORD),
        ("ProccntUsage", wintypes.DWORD),
        ("modBaseAddr", ctypes.POINTER(ctypes.c_ubyte)),
        ("modBaseSize", wintypes.DWORD),
        ("hModule", wintypes.HMODULE),
        ("szModule", wintypes.WCHAR * 256),
        ("szExePath", wintypes.WCHAR * 260),
    ]


class MEMORY_BASIC_INFORMATION64(ctypes.Structure):
    _fields_ = [
        ("BaseAddress", ctypes.c_uint64),
        ("AllocationBase", ctypes.c_uint64),
        ("AllocationProtect", wintypes.DWORD),
        ("__alignment1", wintypes.DWORD),
        ("RegionSize", ctypes.c_uint64),
        ("State", wintypes.DWORD),
        ("Protect", wintypes.DWORD),
        ("Type", wintypes.DWORD),
        ("__alignment2", wintypes.DWORD),
    ]


kernel32 = ctypes.WinDLL("kernel32", use_last_error=True)

kernel32.CreateToolhelp32Snapshot.argtypes = [wintypes.DWORD, wintypes.DWORD]
kernel32.CreateToolhelp32Snapshot.restype = wintypes.HANDLE

kernel32.Process32FirstW.argtypes = [wintypes.HANDLE, ctypes.POINTER(PROCESSENTRY32W)]
kernel32.Process32FirstW.restype = wintypes.BOOL

kernel32.Process32NextW.argtypes = [wintypes.HANDLE, ctypes.POINTER(PROCESSENTRY32W)]
kernel32.Process32NextW.restype = wintypes.BOOL

kernel32.Module32FirstW.argtypes = [wintypes.HANDLE, ctypes.POINTER(MODULEENTRY32W)]
kernel32.Module32FirstW.restype = wintypes.BOOL

kernel32.Module32NextW.argtypes = [wintypes.HANDLE, ctypes.POINTER(MODULEENTRY32W)]
kernel32.Module32NextW.restype = wintypes.BOOL

kernel32.OpenProcess.argtypes = [wintypes.DWORD, wintypes.BOOL, wintypes.DWORD]
kernel32.OpenProcess.restype = wintypes.HANDLE

kernel32.CloseHandle.argtypes = [wintypes.HANDLE]
kernel32.CloseHandle.restype = wintypes.BOOL

kernel32.ReadProcessMemory.argtypes = [
    wintypes.HANDLE,
    ctypes.c_uint64,
    ctypes.c_void_p,
    ctypes.c_size_t,
    ctypes.POINTER(ctypes.c_size_t),
]
kernel32.ReadProcessMemory.restype = wintypes.BOOL

kernel32.VirtualQueryEx.argtypes = [
    wintypes.HANDLE,
    ctypes.c_uint64,
    ctypes.POINTER(MEMORY_BASIC_INFORMATION64),
    ctypes.c_size_t,
]
kernel32.VirtualQueryEx.restype = ctypes.c_size_t


# ---------------------------------------------------------------------------
# Process / Memory Helpers
# ---------------------------------------------------------------------------

IDENT_RE = re.compile(rb"^[A-Za-z_][A-Za-z0-9_:]{1,96}$")


@dataclass
class SectionInfo:
    name: str
    va: int
    size: int
    characteristics: int

    @property
    def readable(self) -> bool:
        return bool(self.characteristics & IMAGE_SCN_MEM_READ)

    @property
    def writable(self) -> bool:
        return bool(self.characteristics & IMAGE_SCN_MEM_WRITE)

    @property
    def executable(self) -> bool:
        return bool(self.characteristics & IMAGE_SCN_MEM_EXECUTE)


@dataclass
class ModuleInfo:
    name: str
    base: int
    size: int
    sections: List[SectionInfo]

    def in_exec_section(self, addr: int) -> bool:
        rva = addr - self.base
        if rva < 0 or rva >= self.size:
            return False
        return any(s.executable and s.va <= rva < s.va + s.size for s in self.sections)


class MemoryMap:
    """Fast committed-page interval lookup built via VirtualQueryEx."""

    def __init__(self, handle: int):
        self.readable_starts: List[int] = []
        self.readable_ends: List[int] = []
        self.writable_starts: List[int] = []
        self.writable_ends: List[int] = []
        self._build(handle)

    def _build(self, handle: int) -> None:
        addr = 0x10000
        max_addr = 0x7FFFFFFFFFFF
        mbi = MEMORY_BASIC_INFORMATION64()
        mbi_size = ctypes.sizeof(mbi)
        while addr < max_addr:
            res = kernel32.VirtualQueryEx(handle, addr, ctypes.byref(mbi), mbi_size)
            if res == 0:
                break
            region_end = mbi.BaseAddress + mbi.RegionSize
            if (
                mbi.State == MEM_COMMIT
                and not (mbi.Protect & (PAGE_GUARD | PAGE_NOACCESS))
                and (mbi.Protect & READABLE_PROTECTS)
            ):
                if self.readable_ends and self.readable_ends[-1] == mbi.BaseAddress:
                    self.readable_ends[-1] = region_end
                else:
                    self.readable_starts.append(mbi.BaseAddress)
                    self.readable_ends.append(region_end)

                if mbi.Protect & WRITABLE_PROTECTS:
                    if self.writable_ends and self.writable_ends[-1] == mbi.BaseAddress:
                        self.writable_ends[-1] = region_end
                    else:
                        self.writable_starts.append(mbi.BaseAddress)
                        self.writable_ends.append(region_end)

            if region_end <= addr:
                break
            addr = region_end

    def is_readable(self, addr: int, size: int = 8) -> bool:
        if addr < 0x10000 or addr > 0x7FFFFFFFFFFF:
            return False
        idx = bisect.bisect_right(self.readable_starts, addr) - 1
        return idx >= 0 and addr + size <= self.readable_ends[idx]

    def is_writable(self, addr: int, size: int = 8) -> bool:
        if addr < 0x10000 or addr > 0x7FFFFFFFFFFF:
            return False
        idx = bisect.bisect_right(self.writable_starts, addr) - 1
        return idx >= 0 and addr + size <= self.writable_ends[idx]


class ProcessReader:
    def __init__(self, pid: int):
        self.pid = pid
        self.handle = kernel32.OpenProcess(
            PROCESS_VM_READ | PROCESS_QUERY_INFORMATION, False, pid
        )
        if not self.handle:
            err = ctypes.get_last_error()
            raise PermissionError(
                f"OpenProcess(pid={pid}) failed (WinError={err}). "
                "Try running the terminal as Administrator."
            )
        self.mem_map: Optional[MemoryMap] = None

    def close(self) -> None:
        if self.handle:
            kernel32.CloseHandle(self.handle)
            self.handle = 0

    def __enter__(self) -> "ProcessReader":
        return self

    def __exit__(self, *args) -> None:
        self.close()

    def refresh_memory_map(self) -> MemoryMap:
        self.mem_map = MemoryMap(self.handle)
        return self.mem_map

    def read_bytes(self, addr: int, size: int) -> Optional[bytes]:
        if addr < 0x10000 or size <= 0:
            return None
        buf = (ctypes.c_ubyte * size)()
        bytes_read = ctypes.c_size_t(0)
        ok = kernel32.ReadProcessMemory(
            self.handle, addr, buf, size, ctypes.byref(bytes_read)
        )
        if not ok or bytes_read.value == 0:
            return None
        return bytes(buf[: bytes_read.value])

    def read_u8(self, addr: int) -> Optional[int]:
        data = self.read_bytes(addr, 1)
        return data[0] if data and len(data) == 1 else None

    def read_u16(self, addr: int) -> Optional[int]:
        data = self.read_bytes(addr, 2)
        return struct.unpack("<H", data)[0] if data and len(data) == 2 else None

    def read_i32(self, addr: int) -> Optional[int]:
        data = self.read_bytes(addr, 4)
        return struct.unpack("<i", data)[0] if data and len(data) == 4 else None

    def read_u32(self, addr: int) -> Optional[int]:
        data = self.read_bytes(addr, 4)
        return struct.unpack("<I", data)[0] if data and len(data) == 4 else None

    def read_u64(self, addr: int) -> Optional[int]:
        data = self.read_bytes(addr, 8)
        return struct.unpack("<Q", data)[0] if data and len(data) == 8 else None

    def read_cstr(self, addr: int, max_len: int = 128) -> Optional[str]:
        if self.mem_map and not self.mem_map.is_readable(addr, 2):
            return None
        data = self.read_bytes(addr, max_len)
        if not data:
            return None
        nul = data.find(b"\x00")
        if nul == -1:
            return None
        raw = data[:nul]
        try:
            return raw.decode("ascii")
        except UnicodeDecodeError:
            return None

    def read_cstr_bytes(self, addr: int, max_len: int = 128) -> Optional[bytes]:
        if self.mem_map and not self.mem_map.is_readable(addr, 2):
            return None
        data = self.read_bytes(addr, max_len)
        if not data:
            return None
        nul = data.find(b"\x00")
        if nul == -1:
            return None
        return data[:nul]

    def read_section_bytes(self, mod: ModuleInfo, sec: SectionInfo) -> bytes:
        """Read a PE section page-by-page so partially uncommitted tail pages still succeed."""
        total = sec.size
        base = mod.base + sec.va
        out = bytearray(total)
        chunk = 0x10000
        for off in range(0, total, chunk):
            sz = min(chunk, total - off)
            data = self.read_bytes(base + off, sz)
            if data:
                out[off : off + len(data)] = data
            else:
                # Fallback to 4KB pages in case one page is uncommitted
                for p_off in range(off, off + sz, 0x1000):
                    p_sz = min(0x1000, total - p_off)
                    p_data = self.read_bytes(base + p_off, p_sz)
                    if p_data:
                        out[p_off : p_off + len(p_data)] = p_data
        return bytes(out)


def find_process_id(exe_name: str) -> Optional[int]:
    snap = kernel32.CreateToolhelp32Snapshot(TH32CS_SNAPPROCESS, 0)
    if snap == INVALID_HANDLE_VALUE:
        return None
    try:
        entry = PROCESSENTRY32W()
        entry.dwSize = ctypes.sizeof(PROCESSENTRY32W)
        if not kernel32.Process32FirstW(snap, ctypes.byref(entry)):
            return None
        target = exe_name.lower()
        while True:
            if entry.szExeFile.lower() == target:
                return int(entry.th32ProcessID)
            if not kernel32.Process32NextW(snap, ctypes.byref(entry)):
                break
    finally:
        kernel32.CloseHandle(snap)
    return None


def get_module_info(reader: ProcessReader, module_name: str) -> Optional[ModuleInfo]:
    snap = kernel32.CreateToolhelp32Snapshot(
        TH32CS_SNAPMODULE | TH32CS_SNAPMODULE32, reader.pid
    )
    if snap == INVALID_HANDLE_VALUE:
        return None
    base = 0
    size = 0
    target = module_name.lower()
    try:
        me = MODULEENTRY32W()
        me.dwSize = ctypes.sizeof(MODULEENTRY32W)
        if not kernel32.Module32FirstW(snap, ctypes.byref(me)):
            return None
        while True:
            if me.szModule.lower() == target:
                base = ctypes.cast(me.modBaseAddr, ctypes.c_void_p).value or 0
                size = int(me.modBaseSize)
                break
            if not kernel32.Module32NextW(snap, ctypes.byref(me)):
                break
    finally:
        kernel32.CloseHandle(snap)

    if not base:
        return None

    # Parse PE header
    hdr = reader.read_bytes(base, 0x1000)
    if not hdr or len(hdr) < 0x100 or hdr[:2] != b"MZ":
        return None
    e_lfanew = struct.unpack_from("<I", hdr, 0x3C)[0]
    if e_lfanew + 0x108 > len(hdr):
        hdr = reader.read_bytes(base, e_lfanew + 0x400)
        if not hdr:
            return None
    if hdr[e_lfanew : e_lfanew + 4] != b"PE\x00\x00":
        return None

    file_hdr_off = e_lfanew + 4
    num_sections = struct.unpack_from("<H", hdr, file_hdr_off + 2)[0]
    opt_hdr_size = struct.unpack_from("<H", hdr, file_hdr_off + 16)[0]
    sec_table_off = file_hdr_off + 20 + opt_hdr_size

    needed = sec_table_off + num_sections * 40
    if needed > len(hdr):
        hdr = reader.read_bytes(base, needed)
        if not hdr:
            return None

    sections: List[SectionInfo] = []
    for i in range(num_sections):
        off = sec_table_off + i * 40
        raw_name = hdr[off : off + 8].split(b"\x00", 1)[0]
        name = raw_name.decode("ascii", errors="replace")
        vsize, va, raw_size, _, _, _, _, _, chars = struct.unpack_from(
            "<IIIIIIHHI", hdr, off + 8
        )
        eff_size = max(vsize, raw_size)
        if eff_size > 0:
            sections.append(SectionInfo(name=name, va=va, size=eff_size, characteristics=chars))

    return ModuleInfo(name=module_name, base=base, size=size, sections=sections)


# ---------------------------------------------------------------------------
# Dynamic MSVC x64 RTTI Resolver
# ---------------------------------------------------------------------------


def find_rtti_primary_vtables(
    reader: ProcessReader,
    mod: ModuleInfo,
    mangled_name: bytes,
    section_cache: Dict[str, bytes],
) -> List[int]:
    """
    Find primary vtable addresses for a C++ class via MSVC x64 RTTI:
      1. Find `mangled_name` in writable sections -> TypeDescriptor = match - 0x10
      2. Find _RTTICompleteObjectLocator in read-only sections where:
           signature == 1, offset == 0, pTypeDescriptor == td_rva, pSelf == col_rva
      3. Find pointer to COL in read-only sections -> vtable = ptr_addr + 8
      4. Verify vtable[0] points into an executable section of `mod`
    """
    needle = mangled_name + b"\x00"
    td_rvas: Set[int] = set()

    for sec in mod.sections:
        if not sec.readable or not sec.writable:
            continue
        buf = section_cache.get(sec.name)
        if buf is None:
            buf = reader.read_section_bytes(mod, sec)
            section_cache[sec.name] = buf
        start = 0
        while True:
            idx = buf.find(needle, start)
            if idx == -1:
                break
            if idx >= 0x10:
                td_rva = sec.va + idx - 0x10
                td_rvas.add(td_rva)
            start = idx + 1

    if not td_rvas:
        return []

    ro_sections = [
        sec for sec in mod.sections if sec.readable and not sec.writable and not sec.executable
    ]
    if not ro_sections:
        ro_sections = [sec for sec in mod.sections if sec.readable and not sec.executable]

    col_addrs: List[int] = []
    for sec in ro_sections:
        buf = section_cache.get(sec.name)
        if buf is None:
            buf = reader.read_section_bytes(mod, sec)
            section_cache[sec.name] = buf
        for td_rva in td_rvas:
            pat = struct.pack("<I", td_rva)
            start = 0
            while True:
                idx = buf.find(pat, start)
                if idx == -1:
                    break
                # pTypeDescriptor is at COL + 0x0C, 4-byte aligned
                if idx >= 0x0C and (idx - 0x0C) % 4 == 0:
                    col_off = idx - 0x0C
                    if col_off + 0x18 <= len(buf):
                        sig, offset, cd_offset, p_td, _p_chd, p_self = struct.unpack_from(
                            "<IIIiii", buf, col_off
                        )
                        col_rva = sec.va + col_off
                        if sig == 1 and offset == 0 and p_td == td_rva and p_self == col_rva:
                            col_addrs.append(mod.base + col_rva)
                start = idx + 4

    if not col_addrs:
        return []

    vtables: List[int] = []
    for sec in ro_sections:
        buf = section_cache[sec.name]
        for col_addr in col_addrs:
            pat = struct.pack("<Q", col_addr)
            start = 0
            while True:
                idx = buf.find(pat, start)
                if idx == -1:
                    break
                if idx % 8 == 0 and idx + 16 <= len(buf):
                    first_fn = struct.unpack_from("<Q", buf, idx + 8)[0]
                    if mod.in_exec_section(first_fn):
                        vt_addr = mod.base + sec.va + idx + 8
                        if vt_addr not in vtables:
                            vtables.append(vt_addr)
                start = idx + 8

    return vtables


# ---------------------------------------------------------------------------
# Dynamic Source 2 SchemaSystem Reflection (Zero Hardcoded Offsets)
# ---------------------------------------------------------------------------


@dataclass
class SchemaLayout:
    info_ptr_off: Optional[int]
    stride: int
    name_slot: int
    offset_slot: int
    fields_ptr_off: int
    field_count_off: int


def find_schema_system_instances(
    reader: ProcessReader,
    schema_mod: ModuleInfo,
    schema_vtables: List[int],
    sec_cache: Dict[str, bytes],
) -> List[int]:
    instances: List[int] = []
    vt_set = set(schema_vtables)
    for sec in schema_mod.sections:
        if not sec.readable or not sec.writable:
            continue
        buf = sec_cache.get(sec.name)
        if buf is None:
            buf = reader.read_section_bytes(schema_mod, sec)
            sec_cache[sec.name] = buf
        view = memoryview(buf[: (len(buf) // 8) * 8]).cast("Q")
        for i, val in enumerate(view):
            if val in vt_set:
                addr = schema_mod.base + sec.va + i * 8
                if addr not in instances:
                    instances.append(addr)
            elif reader.mem_map and reader.mem_map.is_readable(val, 8):
                deref = reader.read_u64(val)
                if deref in vt_set and val not in instances:
                    instances.append(val)
    return instances


def find_client_type_scope(
    reader: ProcessReader,
    schema_sys_addrs: List[int],
    scope_vtables: List[int],
) -> Optional[int]:
    vt_set = set(scope_vtables)
    seen_scopes: Set[int] = set()

    def check_scope(scope_ptr: int) -> bool:
        blob = reader.read_bytes(scope_ptr, 0x200)
        if not blob:
            return False
        if b"client.dll\x00" in blob:
            return True
        # Also check indirect char* pointers inside the first 0x100 bytes
        for off in range(8, 0x100, 8):
            p = struct.unpack_from("<Q", blob, off)[0]
            if reader.mem_map and reader.mem_map.is_readable(p, 11):
                s = reader.read_cstr(p, 64)
                if s and s.lower() == "client.dll":
                    return True
        return False

    for sys_addr in schema_sys_addrs:
        data = reader.read_bytes(sys_addr, 0x500)
        if not data:
            continue
        # Search pointers inside CSchemaSystem (e.g. CUtlVector<CSchemaSystemTypeScope*>.m_pElements)
        for off in range(0, len(data), 8):
            ptr = struct.unpack_from("<Q", data, off)[0]
            if not (reader.mem_map and reader.mem_map.is_readable(ptr, 8)):
                continue
            # Direct pointer to a scope?
            first_q = reader.read_u64(ptr)
            if first_q in vt_set:
                if ptr not in seen_scopes:
                    seen_scopes.add(ptr)
                    if check_scope(ptr):
                        return ptr
                continue
            # Array of scope pointers (CUtlVector.m_pElements)?
            arr = reader.read_bytes(ptr, 64 * 8)
            if not arr:
                continue
            for idx in range(len(arr) // 8):
                elem = struct.unpack_from("<Q", arr, idx * 8)[0]
                if elem in seen_scopes:
                    continue
                if reader.mem_map.is_readable(elem, 8):
                    vt = reader.read_u64(elem)
                    if vt in vt_set:
                        seen_scopes.add(elem)
                        if check_scope(elem):
                            return elem
    return None


def _is_valid_ident(raw: Optional[bytes]) -> bool:
    return bool(raw and IDENT_RE.match(raw))


def _looks_like_class_info(
    reader: ProcessReader,
    addr: int,
) -> Optional[str]:
    if not (reader.mem_map and reader.mem_map.is_readable(addr, 0x30)):
        return None
    buf = reader.read_bytes(addr, 0x30)
    if not buf:
        return None
    for off in range(0, 0x28, 8):
        p = struct.unpack_from("<Q", buf, off)[0]
        if reader.mem_map.is_readable(p, 4):
            raw = reader.read_cstr_bytes(p, 96)
            if raw and len(raw) >= 3 and IDENT_RE.match(raw):
                return raw.decode("ascii")
    return None


def collect_schema_classes(
    reader: ProcessReader,
    client_scope_ptr: int,
    target_classes: Set[str],
) -> Dict[str, int]:
    """
    Dynamically walks CUtlTSHash buckets inside CSchemaSystemTypeScope
    without hardcoding m_DeclaredClasses or HashFixedData_t offsets.
    """
    scope_buf = reader.read_bytes(client_scope_ptr, 0x4000)
    if not scope_buf:
        return {}

    found: Dict[str, int] = {}
    visited_nodes: Set[int] = set()
    mem = reader.mem_map
    assert mem is not None

    # Find candidate bucket heads in scope_buf
    for off in range(0x100, len(scope_buf), 8):
        head = struct.unpack_from("<Q", scope_buf, off)[0]
        if head in visited_nodes or not mem.is_readable(head, 48):
            continue

        node_bytes = reader.read_bytes(head, 48)
        if not node_bytes:
            continue

        # Probe which slot (0..5) in this node holds SchemaClassInfoData_t*
        detected_data_slot: Optional[int] = None
        detected_name: Optional[str] = None
        for slot in range(6):
            cand = struct.unpack_from("<Q", node_bytes, slot * 8)[0]
            cls_name = _looks_like_class_info(reader, cand)
            if cls_name:
                detected_data_slot = slot
                detected_name = cls_name
                break

        if detected_data_slot is None:
            continue

        # Probe which other slot is m_pNext (another valid node with same data_slot)
        next_slots: List[int] = []
        for slot in range(6):
            if slot == detected_data_slot:
                continue
            nxt = struct.unpack_from("<Q", node_bytes, slot * 8)[0]
            if mem.is_readable(nxt, 48):
                nxt_bytes = reader.read_bytes(nxt, 48)
                if nxt_bytes:
                    nxt_cand = struct.unpack_from("<Q", nxt_bytes, detected_data_slot * 8)[0]
                    if _looks_like_class_info(reader, nxt_cand):
                        next_slots.append(slot)

        # Record head
        visited_nodes.add(head)
        if detected_name in target_classes and detected_name not in found:
            cand_addr = struct.unpack_from("<Q", node_bytes, detected_data_slot * 8)[0]
            found[detected_name] = cand_addr

        # Walk linked list along confirmed next_slot(s)
        stack = [
            struct.unpack_from("<Q", node_bytes, s * 8)[0]
            for s in next_slots
        ]
        steps = 0
        while stack and steps < 512:
            cur = stack.pop()
            if not cur or cur in visited_nodes or not mem.is_readable(cur, 48):
                continue
            visited_nodes.add(cur)
            steps += 1
            cur_bytes = reader.read_bytes(cur, 48)
            if not cur_bytes:
                continue
            cand = struct.unpack_from("<Q", cur_bytes, detected_data_slot * 8)[0]
            cls_name = _looks_like_class_info(reader, cand)
            if cls_name and cls_name in target_classes and cls_name not in found:
                found[cls_name] = cand
            for s in next_slots:
                nxt = struct.unpack_from("<Q", cur_bytes, s * 8)[0]
                if nxt and nxt not in visited_nodes:
                    stack.append(nxt)

        if target_classes.issubset(found.keys()):
            break

    return found


def _detect_fields_on_info(
    reader: ProcessReader,
    info_ptr: int,
    info_ptr_off: Optional[int],
) -> Optional[SchemaLayout]:
    mem = reader.mem_map
    assert mem is not None
    info = reader.read_bytes(info_ptr, 0x60)
    if not info:
        return None

    for ptr_off in range(0x10, 0x58, 8):
        fields_ptr = struct.unpack_from("<Q", info, ptr_off)[0]
        if not mem.is_readable(fields_ptr, 0x200):
            continue

        for stride in (0x20, 0x18, 0x28, 0x30):
            sample = reader.read_bytes(fields_ptr, stride * 12)
            if not sample or len(sample) < stride * 10:
                continue

            # Find name_slot: pointer to valid ASCII identifier in every sampled field
            name_slot: Optional[int] = None
            for n_slot in range(0, stride, 8):
                ok = True
                for i in range(10):
                    p = struct.unpack_from("<Q", sample, i * stride + n_slot)[0]
                    if not _is_valid_ident(reader.read_cstr_bytes(p, 96)):
                        ok = False
                        break
                if ok:
                    name_slot = n_slot
                    break
            if name_slot is None:
                continue

            # Find field_count in info[0..0x60] (uint16 between 15 and 500)
            best_count_off: Optional[int] = None
            best_count = 0
            for c_off in range(0x10, 0x58, 2):
                cnt = struct.unpack_from("<H", info, c_off)[0]
                if not (15 <= cnt <= 500):
                    continue
                last_addr = fields_ptr + (cnt - 1) * stride + name_slot
                after_addr = fields_ptr + cnt * stride + name_slot
                last_p = reader.read_u64(last_addr)
                if not (last_p and _is_valid_ident(reader.read_cstr_bytes(last_p, 96))):
                    continue
                after_p = reader.read_u64(after_addr)
                after_valid = bool(
                    after_p and _is_valid_ident(reader.read_cstr_bytes(after_p, 96))
                )
                if not after_valid:
                    best_count_off = c_off
                    best_count = cnt
                    break
                if cnt > best_count:
                    best_count_off = c_off
                    best_count = cnt

            if best_count_off is None:
                continue

            # Read all fields to find the monotonic int32 offset_slot
            all_fields = reader.read_bytes(fields_ptr, best_count * stride)
            if not all_fields or len(all_fields) < best_count * stride:
                continue

            offset_slot: Optional[int] = None
            for o_slot in range(0, stride, 4):
                if o_slot == name_slot or o_slot == name_slot + 4:
                    continue
                vals = [
                    struct.unpack_from("<i", all_fields, i * stride + o_slot)[0]
                    for i in range(best_count)
                ]
                if all(0 <= v < 0x10000 for v in vals) and all(
                    vals[i] <= vals[i + 1] for i in range(len(vals) - 1)
                ):
                    if vals[-1] > vals[0] and vals[-1] >= 0x40:
                        offset_slot = o_slot
                        break

            if offset_slot is not None:
                return SchemaLayout(
                    info_ptr_off=info_ptr_off,
                    stride=stride,
                    name_slot=name_slot,
                    offset_slot=offset_slot,
                    fields_ptr_off=ptr_off,
                    field_count_off=best_count_off,
                )

    return None


def detect_schema_field_layout(
    reader: ProcessReader,
    base_entity_class_ptr: int,
) -> Optional[SchemaLayout]:
    """
    Auto-detect SchemaClassInfoData_t & SchemaClassFieldData_t layout using C_BaseEntity
    (both directly and via 1-hop binding->SchemaClassInfoData_t* indirection).
    """
    layout = _detect_fields_on_info(reader, base_entity_class_ptr, None)
    if layout is not None:
        return layout

    mem = reader.mem_map
    assert mem is not None
    binding_buf = reader.read_bytes(base_entity_class_ptr, 0x60)
    if not binding_buf:
        return None
    for off in range(0x08, 0x60, 8):
        sub_ptr = struct.unpack_from("<Q", binding_buf, off)[0]
        if not mem.is_readable(sub_ptr, 0x60):
            continue
        # Verify sub_ptr describes C_BaseEntity (contains pointer to "C_BaseEntity" or self)
        sub_buf = reader.read_bytes(sub_ptr, 0x30)
        if not sub_buf:
            continue
        has_name = False
        for s_off in range(0, 0x28, 8):
            sp = struct.unpack_from("<Q", sub_buf, s_off)[0]
            if mem.is_readable(sp, 12) and reader.read_cstr(sp, 32) == "C_BaseEntity":
                has_name = True
                break
        if not has_name:
            continue
        layout = _detect_fields_on_info(reader, sub_ptr, off)
        if layout is not None:
            return layout

    return None


def read_class_fields(
    reader: ProcessReader,
    class_ptr: int,
    layout: SchemaLayout,
) -> Dict[str, int]:
    if layout.info_ptr_off is not None:
        # Only dereference wrapper binding if class_ptr is not already SchemaClassInfoData_t (m_pSelf == class_ptr)
        self_ptr = reader.read_u64(class_ptr)
        if self_ptr != class_ptr:
            deref = reader.read_u64(class_ptr + layout.info_ptr_off) or 0
            if deref:
                class_ptr = deref
    info = reader.read_bytes(class_ptr, 0x60)
    if not info:
        return {}
    fields_ptr = struct.unpack_from("<Q", info, layout.fields_ptr_off)[0]
    field_count = struct.unpack_from("<H", info, layout.field_count_off)[0]
    if not fields_ptr or field_count == 0 or field_count > 1000:
        return {}
    buf = reader.read_bytes(fields_ptr, field_count * layout.stride)
    if not buf:
        return {}
    out: Dict[str, int] = {}
    count = len(buf) // layout.stride
    for i in range(count):
        base = i * layout.stride
        name_ptr = struct.unpack_from("<Q", buf, base + layout.name_slot)[0]
        field_off = struct.unpack_from("<i", buf, base + layout.offset_slot)[0]
        name = reader.read_cstr(name_ptr, 96)
        if name and 0 <= field_off < 0x20000:
            out[name] = field_off
    return out


# ---------------------------------------------------------------------------
# Dynamic Entity / LocalPawn Discovery
# ---------------------------------------------------------------------------


def scan_client_globals_for_vtables(
    reader: ProcessReader,
    client_mod: ModuleInfo,
    pawn_vtables: Set[int],
    ctrl_vtables: Set[int],
    sec_cache: Dict[str, bytes],
    refresh_writable: bool = True,
) -> Tuple[List[Tuple[int, int]], List[Tuple[int, int]]]:
    """
    Scan client.dll writable sections (.data/.bss) for global pointers to
    C_CSPlayerPawn and CCSPlayerController instances.
    Returns ([(slot_rva, pawn_ptr), ...], [(slot_rva, ctrl_ptr), ...]).
    """
    mem = reader.mem_map
    assert mem is not None
    pawn_hits: List[Tuple[int, int]] = []
    ctrl_hits: List[Tuple[int, int]] = []

    for sec in client_mod.sections:
        if not sec.readable or not sec.writable:
            continue
        if refresh_writable or sec.name not in sec_cache:
            buf = reader.read_section_bytes(client_mod, sec)
            sec_cache[sec.name] = buf
        else:
            buf = sec_cache[sec.name]

        qwords = memoryview(buf[: (len(buf) // 8) * 8]).cast("Q")
        for idx, ptr in enumerate(qwords):
            if ptr % 8 != 0 or not mem.is_readable(ptr, 0x20):
                continue
            # Skip pointers pointing back inside client.dll image itself if not heap,
            # though checking vtable handles both cleanly.
            vt = reader.read_u64(ptr)
            if vt is None:
                continue
            slot_rva = sec.va + idx * 8
            if vt in pawn_vtables:
                pawn_hits.append((slot_rva, ptr))
            elif vt in ctrl_vtables:
                ctrl_hits.append((slot_rva, ptr))

    return pawn_hits, ctrl_hits


def find_pawn_via_entity_system(
    reader: ProcessReader,
    client_mod: ModuleInfo,
    pawn_vtables: Set[int],
    pawn_handle: int,
    sec_cache: Dict[str, bytes],
) -> Optional[int]:
    """
    Fallback: resolve pawn_handle through CGameEntitySystem discovered via RTTI
    if dwLocalPlayerPawn was not directly exposed in .data.
    """
    if not pawn_handle or pawn_handle == 0xFFFFFFFF:
        return None
    ent_vtables = set(
        find_rtti_primary_vtables(reader, client_mod, b".?AVCGameEntitySystem@@", sec_cache)
    )
    if not ent_vtables:
        return None
    mem = reader.mem_map
    assert mem is not None
    ent_sys_addrs: List[int] = []
    for sec in client_mod.sections:
        if not sec.readable or not sec.writable:
            continue
        buf = sec_cache.get(sec.name) or reader.read_section_bytes(client_mod, sec)
        qwords = memoryview(buf[: (len(buf) // 8) * 8]).cast("Q")
        for idx, val in enumerate(qwords):
            if val in ent_vtables:
                ent_sys_addrs.append(client_mod.base + sec.va + idx * 8)
            elif mem.is_readable(val, 8) and reader.read_u64(val) in ent_vtables:
                ent_sys_addrs.append(val)

    entry_index = pawn_handle & 0x7FFF
    chunk_index = entry_index >> 9
    in_chunk = entry_index & 0x1FF

    for ent_sys in ent_sys_addrs:
        # CConcreteEntityList starts near +0x10 inside CGameEntitySystem; probe +0x08..+0x40
        head = reader.read_bytes(ent_sys, 0x60)
        if not head:
            continue
        for off in range(0x08, 0x48, 8):
            chunk_ptr_addr = ent_sys + off + chunk_index * 8
            # Verify chunk 0 looks like a valid pointer array
            c0 = struct.unpack_from("<Q", head, off)[0]
            if not mem.is_readable(c0, 8):
                continue
            chunk_ptr = reader.read_u64(chunk_ptr_addr)
            if not (chunk_ptr and mem.is_readable(chunk_ptr, 0x100)):
                continue
            # Scan small stride candidates (0x70, 0x78, 0x68, 0x80) for CEntityIdentity
            for id_stride in (0x70, 0x78, 0x68, 0x80):
                ent_ptr = reader.read_u64(chunk_ptr + in_chunk * id_stride)
                if ent_ptr and mem.is_readable(ent_ptr, 8):
                    if reader.read_u64(ent_ptr) in pawn_vtables:
                        return ent_ptr
    return None


def match_pawn_to_controller(
    reader: ProcessReader,
    pawn_ptr: int,
    pawn_handle: int,
    off_p_entity: Optional[int],
) -> bool:
    if not off_p_entity or not pawn_handle or pawn_handle == 0xFFFFFFFF:
        return False
    identity = reader.read_u64(pawn_ptr + off_p_entity)
    if not identity:
        return False
    blob = reader.read_bytes(identity, 0x30)
    if not blob:
        return False
    for off in range(0, len(blob) - 3, 4):
        if struct.unpack_from("<I", blob, off)[0] == pawn_handle:
            return True
    return False


# ---------------------------------------------------------------------------
# Main Test Runner
# ---------------------------------------------------------------------------


def main() -> int:
    if ctypes.sizeof(ctypes.c_void_p) != 8:
        print("[!] 64-bit Python is required (cs2.exe is 64-bit).")
        return 1

    print("[*] Looking for cs2.exe process...")
    pid = find_process_id("cs2.exe")
    if not pid:
        print("[!] cs2.exe is not running. Launch CS2 (ideally with -insecure in offline practice) and try again.")
        return 1
    print(f"[+] Found cs2.exe (PID: {pid})")

    with ProcessReader(pid) as reader:
        mem_map = reader.refresh_memory_map()
        print(f"[+] Memory map loaded ({len(mem_map.readable_starts)} readable regions).")

        client_mod = get_module_info(reader, "client.dll")
        schema_mod = get_module_info(reader, "schemasystem.dll")
        if not client_mod or not schema_mod:
            print("[!] Failed to load client.dll / schemasystem.dll modules.")
            return 1

        print(f"[+] client.dll       base=0x{client_mod.base:X} size=0x{client_mod.size:X}")
        print(f"[+] schemasystem.dll base=0x{schema_mod.base:X} size=0x{schema_mod.size:X}")

        client_sec_cache: Dict[str, bytes] = {}
        schema_sec_cache: Dict[str, bytes] = {}

        print("[*] Resolving MSVC RTTI vtables...")
        schema_vtables = find_rtti_primary_vtables(
            reader, schema_mod, b".?AVCSchemaSystem@@", schema_sec_cache
        )
        scope_vtables = find_rtti_primary_vtables(
            reader, schema_mod, b".?AVCSchemaSystemTypeScope@@", schema_sec_cache
        )
        pawn_vtables = set(
            find_rtti_primary_vtables(
                reader, client_mod, b".?AVC_CSPlayerPawn@@", client_sec_cache
            )
        )
        ctrl_vtables = set(
            find_rtti_primary_vtables(
                reader, client_mod, b".?AVCCSPlayerController@@", client_sec_cache
            )
        )

        print(f"    CSchemaSystem vtables:          {[hex(v - schema_mod.base) for v in schema_vtables]}")
        print(f"    CSchemaSystemTypeScope vtables: {[hex(v - schema_mod.base) for v in scope_vtables]}")
        print(f"    C_CSPlayerPawn vtables:         {[hex(v - client_mod.base) for v in pawn_vtables]}")
        print(f"    CCSPlayerController vtables:    {[hex(v - client_mod.base) for v in ctrl_vtables]}")

        if not schema_vtables or not scope_vtables or not pawn_vtables:
            print("[!] Failed to resolve all required RTTI vtables.")
            return 1

        print("[*] Resolving SchemaSystem dynamically (zero hardcoded offsets)...")
        schema_instances = find_schema_system_instances(
            reader, schema_mod, schema_vtables, schema_sec_cache
        )
        client_scope = find_client_type_scope(reader, schema_instances, scope_vtables)
        if not client_scope:
            print("[!] Failed to find TypeScope for client.dll.")
            return 1
        print(f"[+] client.dll TypeScope = 0x{client_scope:X}")

        target_classes = {
            "CEntityInstance",
            "C_BaseEntity",
            "C_BasePlayerPawn",
            "C_CSPlayerPawnBase",
            "C_CSPlayerPawn",
            "CBasePlayerController",
            "CCSPlayerController",
        }
        classes = collect_schema_classes(reader, client_scope, target_classes)
        print(f"[+] Found schema classes ({len(classes)}): {sorted(classes.keys())}")

        if "C_BaseEntity" not in classes:
            print("[!] C_BaseEntity class not found in schema.")
            return 1

        layout = detect_schema_field_layout(reader, classes["C_BaseEntity"])
        if not layout:
            print("[!] Failed to auto-detect SchemaClassFieldData_t layout.")
            return 1
        print(
            f"[+] Detected schema field layout: stride=0x{layout.stride:X}, "
            f"name_off=0x{layout.name_slot:X}, offset_off=0x{layout.offset_slot:X}"
        )

        # Merge inherited class fields
        all_fields: Dict[str, Dict[str, int]] = {
            cname: read_class_fields(reader, cptr, layout)
            for cname, cptr in classes.items()
        }

        def get_field(*candidates: Tuple[str, str]) -> Optional[int]:
            for cls_name, fld_name in candidates:
                if cls_name in all_fields and fld_name in all_fields[cls_name]:
                    return all_fields[cls_name][fld_name]
            return None

        off_health = get_field(("C_BaseEntity", "m_iHealth"), ("C_CSPlayerPawn", "m_iHealth"))
        off_max_health = get_field(("C_BaseEntity", "m_iMaxHealth"))
        off_team = get_field(("C_BaseEntity", "m_iTeamNum"))
        off_life_state = get_field(("C_BaseEntity", "m_lifeState"))
        off_p_entity = get_field(("CEntityInstance", "m_pEntity"))
        off_is_local = get_field(
            ("CBasePlayerController", "m_bIsLocalPlayerController"),
            ("CCSPlayerController", "m_bIsLocalPlayerController"),
        )
        off_h_player_pawn = get_field(
            ("CCSPlayerController", "m_hPlayerPawn"),
            ("CBasePlayerController", "m_hPawn"),
        )
        off_player_name = get_field(
            ("CCSPlayerController", "m_sSanitizedPlayerName"),
            ("CBasePlayerController", "m_iszPlayerName"),
        )

        print("[+] Dynamically resolved schema offsets:")
        print(f"    m_iHealth                 = {hex(off_health) if off_health is not None else None}")
        print(f"    m_iMaxHealth              = {hex(off_max_health) if off_max_health is not None else None}")
        print(f"    m_iTeamNum                = {hex(off_team) if off_team is not None else None}")
        print(f"    m_lifeState               = {hex(off_life_state) if off_life_state is not None else None}")
        print(f"    m_pEntity                 = {hex(off_p_entity) if off_p_entity is not None else None}")
        print(f"    m_bIsLocalPlayerController= {hex(off_is_local) if off_is_local is not None else None}")
        print(f"    m_hPlayerPawn             = {hex(off_h_player_pawn) if off_h_player_pawn is not None else None}")

        if off_health is None:
            print("[!] Missing m_iHealth offset.")
            return 1

        # ------------------------------------------------------------------
        # Locate LocalController & LocalPawn dynamically in client.dll .data
        # ------------------------------------------------------------------
        print("[*] Scanning client.dll (.data/.bss) for LocalPawn and LocalController...")
        local_pawn_rva: Optional[int] = None
        local_ctrl_rva: Optional[int] = None
        last_status = ""

        while local_pawn_rva is None:
            reader.refresh_memory_map()
            pawn_hits, ctrl_hits = scan_client_globals_for_vtables(
                reader,
                client_mod,
                pawn_vtables,
                ctrl_vtables,
                client_sec_cache,
                refresh_writable=True,
            )

            # Identify LocalController
            local_ctrl_ptr: Optional[int] = None
            local_pawn_handle = 0xFFFFFFFF
            if off_is_local is not None:
                for slot_rva, cptr in ctrl_hits:
                    is_loc = reader.read_u8(cptr + off_is_local)
                    if is_loc == 1:
                        local_ctrl_rva = slot_rva
                        local_ctrl_ptr = cptr
                        if off_h_player_pawn is not None:
                            h = reader.read_u32(cptr + off_h_player_pawn)
                            if h is not None:
                                local_pawn_handle = h
                        break

            # Match LocalPawn among global C_CSPlayerPawn* candidates
            matched_rva: Optional[int] = None
            if pawn_hits:
                if local_ctrl_ptr is not None and local_pawn_handle != 0xFFFFFFFF:
                    for slot_rva, pptr in pawn_hits:
                        if match_pawn_to_controller(reader, pptr, local_pawn_handle, off_p_entity):
                            matched_rva = slot_rva
                            break
                if matched_rva is None:
                    # Fallback heuristic if controller handle check unavailable: pick pawn with valid HP
                    for slot_rva, pptr in pawn_hits:
                        hp = reader.read_i32(pptr + off_health)
                        if hp is not None and 0 <= hp <= 1000:
                            matched_rva = slot_rva
                            break

            if matched_rva is not None:
                local_pawn_rva = matched_rva
                print(f"[+] Found LocalPawn global slot:       client.dll + 0x{local_pawn_rva:X}")
                if local_ctrl_rva is not None:
                    print(f"[+] Found LocalController global slot: client.dll + 0x{local_ctrl_rva:X}")
                break

            # Fallback via CGameEntitySystem if controller is live but no global pawn slot matched
            if local_ctrl_ptr is not None and local_pawn_handle != 0xFFFFFFFF:
                ent_pawn = find_pawn_via_entity_system(
                    reader, client_mod, pawn_vtables, local_pawn_handle, client_sec_cache
                )
                if ent_pawn:
                    hp = reader.read_i32(ent_pawn + off_health)
                    print(
                        f"[+] Fallback via CGameEntitySystem found LocalPawn=0x{ent_pawn:X}, HP={hp}"
                    )

            status = (
                "LocalController found, but LocalPawn is currently NULL (in menu or dead)..."
                if local_ctrl_ptr is not None
                else "No LocalPawn/LocalController in memory yet (enter a match / spawn)..."
            )
            if status != last_status:
                print(f"[~] {status}")
                last_status = status
            time.sleep(1.0)

        # ------------------------------------------------------------------
        # Live Health Monitoring Loop
        # ------------------------------------------------------------------
        print("\n[*] Monitoring LocalPawn health in real time (Ctrl+C to exit)...")
        prev_state: Optional[Tuple[int, int, int, int, int]] = None
        try:
            while True:
                pawn_ptr = reader.read_u64(client_mod.base + local_pawn_rva)
                if not pawn_ptr or not reader.mem_map.is_readable(pawn_ptr, 8):
                    if prev_state is not None:
                        print("[~] LocalPawn is now NULL (death / menu / map change)...")
                        prev_state = None
                    time.sleep(0.25)
                    continue

                vt = reader.read_u64(pawn_ptr)
                if vt not in pawn_vtables:
                    if prev_state is not None:
                        print("[~] LocalPawn pointer changed type, waiting for a valid pawn...")
                        prev_state = None
                    time.sleep(0.25)
                    continue

                hp = reader.read_i32(pawn_ptr + off_health)
                if hp is None:
                    time.sleep(0.2)
                    continue
                max_hp = (
                    (reader.read_i32(pawn_ptr + off_max_health) or 0)
                    if off_max_health is not None
                    else -1
                )
                team = (
                    (reader.read_u8(pawn_ptr + off_team) or 0)
                    if off_team is not None
                    else -1
                )
                life_state = (
                    (reader.read_u8(pawn_ptr + off_life_state) or 0)
                    if off_life_state is not None
                    else -1
                )

                state = (pawn_ptr, hp, max_hp, team, life_state)
                if state != prev_state:
                    team_str = {2: "T", 3: "CT"}.get(team, str(team))
                    life_str = "ALIVE" if life_state == 0 else f"state={life_state}"
                    hp_str = f"{hp}/{max_hp}" if max_hp > 0 else f"{hp}"
                    print(
                        f"[HP] LocalPawn=0x{pawn_ptr:X} | HP: {hp_str} | Team: {team_str} | {life_str}"
                    )
                    prev_state = state

                time.sleep(0.2)
        except KeyboardInterrupt:
            print("\n[*] Stopped by user.")
    return 0


if __name__ == "__main__":
    sys.exit(main())
