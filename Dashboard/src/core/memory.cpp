#include "core/memory.hpp"

#include <TlHelp32.h>
#include <algorithm>
#include <cctype>
#include <cstdio>
#include <cstring>

namespace cs2::core {

namespace {

std::string wide_to_utf8(const wchar_t* wstr) {
    if (!wstr || !*wstr) return {};
    int len = WideCharToMultiByte(CP_UTF8, 0, wstr, -1, nullptr, 0, nullptr, nullptr);
    if (len <= 1) return {};
    std::string out(static_cast<size_t>(len - 1), '\0');
    WideCharToMultiByte(CP_UTF8, 0, wstr, -1, out.data(), len, nullptr, nullptr);
    return out;
}

} // namespace

std::string to_lower_ascii(std::string s) {
    for (char& ch : s) {
        ch = static_cast<char>(std::tolower(static_cast<unsigned char>(ch)));
    }
    return s;
}

std::string hex_u64(uint64_t val) {
    char buf[32]{};
    std::snprintf(buf, sizeof(buf), "0x%llX", static_cast<unsigned long long>(val));
    return buf;
}

bool SectionInfo::readable() const { return (characteristics & IMAGE_SCN_MEM_READ) != 0; }
bool SectionInfo::writable() const { return (characteristics & IMAGE_SCN_MEM_WRITE) != 0; }
bool SectionInfo::executable() const { return (characteristics & IMAGE_SCN_MEM_EXECUTE) != 0; }

bool ModuleInfo::in_exec_section(uintptr_t addr) const {
    if (addr < base || addr >= base + size) return false;
    uint32_t rva = static_cast<uint32_t>(addr - base);
    for (const auto& s : sections) {
        if (s.executable() && rva >= s.va && rva < s.va + s.size) {
            return true;
        }
    }
    return false;
}

bool ModuleInfo::contains(uintptr_t addr) const {
    return loaded && addr >= base && addr < base + size;
}

void MemoryMap::rebuild(HANDLE process_handle) {
    readable_regions_.clear();
    writable_regions_.clear();
    if (!process_handle) return;

    constexpr uintptr_t kMaxUserAddr = 0x7FFFFFFFFFFFULL;
    constexpr DWORD kReadMask = PAGE_READONLY | PAGE_READWRITE | PAGE_WRITECOPY |
                                PAGE_EXECUTE_READ | PAGE_EXECUTE_READWRITE | PAGE_EXECUTE_WRITECOPY;
    constexpr DWORD kWriteMask = PAGE_READWRITE | PAGE_WRITECOPY |
                                 PAGE_EXECUTE_READWRITE | PAGE_EXECUTE_WRITECOPY;

    uintptr_t addr = 0x10000;
    MEMORY_BASIC_INFORMATION mbi{};

    while (addr < kMaxUserAddr) {
        if (VirtualQueryEx(process_handle, reinterpret_cast<LPCVOID>(addr), &mbi, sizeof(mbi)) == 0) {
            break;
        }
        uintptr_t region_start = reinterpret_cast<uintptr_t>(mbi.BaseAddress);
        uintptr_t region_end = region_start + mbi.RegionSize;

        if (mbi.State == MEM_COMMIT &&
            (mbi.Protect & (PAGE_GUARD | PAGE_NOACCESS)) == 0 &&
            (mbi.Protect & kReadMask) != 0) {
            if (!readable_regions_.empty() && readable_regions_.back().end == region_start) {
                readable_regions_.back().end = region_end;
            } else {
                readable_regions_.push_back({region_start, region_end});
            }

            if ((mbi.Protect & kWriteMask) != 0) {
                if (!writable_regions_.empty() && writable_regions_.back().end == region_start) {
                    writable_regions_.back().end = region_end;
                } else {
                    writable_regions_.push_back({region_start, region_end});
                }
            }
        }

        if (region_end <= addr) break;
        addr = region_end;
    }
}

bool MemoryMap::contains_in(const std::vector<Region>& regions, uintptr_t addr, size_t size) {
    if (addr < 0x10000 || addr > 0x7FFFFFFFFFFFULL || size == 0) return false;
    auto it = std::upper_bound(
        regions.begin(), regions.end(), addr,
        [](uintptr_t value, const Region& r) { return value < r.start; });
    if (it == regions.begin()) return false;
    --it;
    return addr + size <= it->end;
}

bool MemoryMap::is_readable(uintptr_t addr, size_t size) const {
    return contains_in(readable_regions_, addr, size);
}

bool MemoryMap::is_writable(uintptr_t addr, size_t size) const {
    return contains_in(writable_regions_, addr, size);
}

ProcessReader::~ProcessReader() {
    detach();
}

std::optional<DWORD> ProcessReader::find_process_id(const std::wstring& exe_name) {
    HANDLE snap = CreateToolhelp32Snapshot(TH32CS_SNAPPROCESS, 0);
    if (snap == INVALID_HANDLE_VALUE) return std::nullopt;

    PROCESSENTRY32W entry{};
    entry.dwSize = sizeof(entry);
    std::optional<DWORD> result;

    if (Process32FirstW(snap, &entry)) {
        do {
            if (_wcsicmp(entry.szExeFile, exe_name.c_str()) == 0) {
                result = entry.th32ProcessID;
                break;
            }
        } while (Process32NextW(snap, &entry));
    }

    CloseHandle(snap);
    return result;
}

HWND ProcessReader::find_main_window(DWORD pid) {
    struct EnumCtx {
        DWORD pid;
        HWND hwnd;
    } ctx{pid, nullptr};

    EnumWindows(
        [](HWND hwnd, LPARAM lparam) -> BOOL {
            auto* c = reinterpret_cast<EnumCtx*>(lparam);
            DWORD win_pid = 0;
            GetWindowThreadProcessId(hwnd, &win_pid);
            if (win_pid == c->pid && IsWindowVisible(hwnd) && GetWindow(hwnd, GW_OWNER) == nullptr) {
                RECT rc{};
                if (GetClientRect(hwnd, &rc) && (rc.right - rc.left) > 200 && (rc.bottom - rc.top) > 200) {
                    c->hwnd = hwnd;
                    return FALSE;
                }
            }
            return TRUE;
        },
        reinterpret_cast<LPARAM>(&ctx));

    return ctx.hwnd;
}

bool ProcessReader::attach(DWORD pid, std::string* out_error) {
    detach();
    HANDLE h = OpenProcess(PROCESS_VM_READ | PROCESS_QUERY_INFORMATION, FALSE, pid);
    if (!h) {
        if (out_error) {
            *out_error = "OpenProcess failed (WinError=" + std::to_string(GetLastError()) +
                         "). Run as Administrator if needed.";
        }
        return false;
    }
    pid_ = pid;
    handle_ = h;
    refresh_memory_map();
    return true;
}

void ProcessReader::detach() {
    if (handle_) {
        CloseHandle(handle_);
        handle_ = nullptr;
    }
    pid_ = 0;
}

bool ProcessReader::is_attached() const { return handle_ != nullptr; }

bool ProcessReader::is_process_alive() const {
    if (!handle_) return false;
    DWORD exit_code = 0;
    if (!GetExitCodeProcess(handle_, &exit_code)) return false;
    return exit_code == STILL_ACTIVE;
}

void ProcessReader::refresh_memory_map() {
    memory_map_.rebuild(handle_);
}

std::vector<ModuleInfo> ProcessReader::enumerate_all_modules() {
    std::vector<ModuleInfo> modules;
    if (!pid_) return modules;

    HANDLE snap = CreateToolhelp32Snapshot(TH32CS_SNAPMODULE | TH32CS_SNAPMODULE32, pid_);
    if (snap == INVALID_HANDLE_VALUE) return modules;

    MODULEENTRY32W me{};
    me.dwSize = sizeof(me);
    if (Module32FirstW(snap, &me)) {
        do {
            ModuleInfo info;
            info.name = wide_to_utf8(me.szModule);
            info.path = wide_to_utf8(me.szExePath);
            info.base = reinterpret_cast<uintptr_t>(me.modBaseAddr);
            info.size = me.modBaseSize;
            info.loaded = (info.base != 0);
            modules.push_back(std::move(info));
        } while (Module32NextW(snap, &me));
    }

    CloseHandle(snap);
    return modules;
}

std::optional<ModuleInfo> ProcessReader::get_module_info(const std::string& module_name) {
    std::string target = to_lower_ascii(module_name);
    for (auto& m : enumerate_all_modules()) {
        if (to_lower_ascii(m.name) == target) {
            parse_pe_sections(m);
            return m;
        }
    }
    return std::nullopt;
}

bool ProcessReader::parse_pe_sections(ModuleInfo& mod) {
    if (!mod.base) return false;
    auto hdr = read_buffer(mod.base, 0x1000);
    if (hdr.size() < 0x100 || hdr[0] != 'M' || hdr[1] != 'Z') return false;

    uint32_t e_lfanew = 0;
    std::memcpy(&e_lfanew, hdr.data() + 0x3C, sizeof(e_lfanew));
    if (e_lfanew + 0x108 > hdr.size()) {
        hdr = read_buffer(mod.base, e_lfanew + 0x400);
        if (hdr.size() < e_lfanew + 0x108) return false;
    }

    if (std::memcmp(hdr.data() + e_lfanew, "PE\0\0", 4) != 0) return false;

    size_t file_hdr_off = e_lfanew + 4;
    uint16_t num_sections = 0;
    uint16_t opt_hdr_size = 0;
    std::memcpy(&num_sections, hdr.data() + file_hdr_off + 2, sizeof(num_sections));
    std::memcpy(&opt_hdr_size, hdr.data() + file_hdr_off + 16, sizeof(opt_hdr_size));

    size_t sec_table_off = file_hdr_off + 20 + opt_hdr_size;
    size_t needed = sec_table_off + static_cast<size_t>(num_sections) * sizeof(IMAGE_SECTION_HEADER);
    if (needed > hdr.size()) {
        hdr = read_buffer(mod.base, needed);
        if (hdr.size() < needed) return false;
    }

    mod.sections.clear();
    for (uint16_t i = 0; i < num_sections; ++i) {
        IMAGE_SECTION_HEADER sh{};
        std::memcpy(&sh, hdr.data() + sec_table_off + i * sizeof(IMAGE_SECTION_HEADER), sizeof(sh));
        char raw_name[9]{};
        std::memcpy(raw_name, sh.Name, 8);
        uint32_t eff_size = std::max(sh.Misc.VirtualSize, sh.SizeOfRawData);
        if (eff_size > 0) {
            SectionInfo si;
            si.name = raw_name;
            si.va = sh.VirtualAddress;
            si.size = eff_size;
            si.characteristics = sh.Characteristics;
            mod.sections.push_back(std::move(si));
        }
    }
    return !mod.sections.empty();
}

bool ProcessReader::read_bytes(uintptr_t addr, void* out_buf, size_t size) const {
    if (!handle_ || addr < 0x10000 || size == 0 || !out_buf) return false;
    SIZE_T read = 0;
    BOOL ok = ReadProcessMemory(handle_, reinterpret_cast<LPCVOID>(addr), out_buf, size, &read);
    return ok && read == size;
}

std::vector<uint8_t> ProcessReader::read_buffer(uintptr_t addr, size_t size) const {
    std::vector<uint8_t> buf(size);
    if (!handle_ || addr < 0x10000 || size == 0) {
        buf.clear();
        return buf;
    }
    SIZE_T read = 0;
    if (!ReadProcessMemory(handle_, reinterpret_cast<LPCVOID>(addr), buf.data(), size, &read) || read == 0) {
        buf.clear();
        return buf;
    }
    buf.resize(read);
    return buf;
}

std::vector<uint8_t> ProcessReader::read_section_bytes(const ModuleInfo& mod, const SectionInfo& sec) const {
    std::vector<uint8_t> out(sec.size, 0);
    constexpr size_t kChunk = 0x10000;
    for (size_t off = 0; off < sec.size; off += kChunk) {
        size_t sz = std::min(kChunk, static_cast<size_t>(sec.size) - off);
        if (!read_bytes(mod.base + sec.va + off, out.data() + off, sz)) {
            for (size_t p_off = off; p_off < off + sz; p_off += 0x1000) {
                size_t p_sz = std::min<size_t>(0x1000, static_cast<size_t>(sec.size) - p_off);
                read_bytes(mod.base + sec.va + p_off, out.data() + p_off, p_sz);
            }
        }
    }
    return out;
}

std::optional<std::string> ProcessReader::read_cstr(uintptr_t addr, size_t max_len) const {
    if (!memory_map_.is_readable(addr, 2)) return std::nullopt;
    auto buf = read_buffer(addr, max_len);
    if (buf.empty()) return std::nullopt;
    auto it = std::find(buf.begin(), buf.end(), 0);
    if (it == buf.end()) return std::nullopt;
    std::string s(buf.begin(), it);
    for (unsigned char c : s) {
        if (c < 0x20 || c > 0x7E) return std::nullopt;
    }
    return s;
}

} // namespace cs2::core

