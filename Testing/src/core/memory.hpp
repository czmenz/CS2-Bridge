#pragma once

#include <Windows.h>
#include <cstdint>
#include <optional>
#include <string>
#include <vector>

namespace cs2::core {

struct SectionInfo {
    std::string name;
    uint32_t va = 0;
    uint32_t size = 0;
    uint32_t characteristics = 0;

    bool readable() const;
    bool writable() const;
    bool executable() const;
};

struct ModuleInfo {
    std::string name;
    std::string path;
    uintptr_t base = 0;
    uint32_t size = 0;
    bool loaded = false;
    std::vector<SectionInfo> sections;

    bool in_exec_section(uintptr_t addr) const;
    bool contains(uintptr_t addr) const;
};

class MemoryMap {
public:
    void rebuild(HANDLE process_handle);
    bool is_readable(uintptr_t addr, size_t size = 8) const;
    bool is_writable(uintptr_t addr, size_t size = 8) const;
    size_t readable_region_count() const { return readable_regions_.size(); }

private:
    struct Region {
        uintptr_t start = 0;
        uintptr_t end = 0;
    };

    static bool contains_in(const std::vector<Region>& regions, uintptr_t addr, size_t size);

    std::vector<Region> readable_regions_;
    std::vector<Region> writable_regions_;
};

class ProcessReader {
public:
    ProcessReader() = default;
    ~ProcessReader();

    ProcessReader(const ProcessReader&) = delete;
    ProcessReader& operator=(const ProcessReader&) = delete;

    static std::optional<DWORD> find_process_id(const std::wstring& exe_name);
    static HWND find_main_window(DWORD pid);

    bool attach(DWORD pid, std::string* out_error = nullptr);
    void detach();
    bool is_attached() const;
    bool is_process_alive() const;
    DWORD pid() const { return pid_; }

    void refresh_memory_map();
    const MemoryMap& memory_map() const { return memory_map_; }

    std::vector<ModuleInfo> enumerate_all_modules();
    std::optional<ModuleInfo> get_module_info(const std::string& module_name);
    bool parse_pe_sections(ModuleInfo& mod);

    bool read_bytes(uintptr_t addr, void* out_buf, size_t size) const;
    std::vector<uint8_t> read_buffer(uintptr_t addr, size_t size) const;
    std::vector<uint8_t> read_section_bytes(const ModuleInfo& mod, const SectionInfo& sec) const;
    std::optional<std::string> read_cstr(uintptr_t addr, size_t max_len = 128) const;

    template <typename T>
    std::optional<T> read(uintptr_t addr) const {
        T val{};
        if (!read_bytes(addr, &val, sizeof(T))) {
            return std::nullopt;
        }
        return val;
    }

private:
    DWORD pid_ = 0;
    HANDLE handle_ = nullptr;
    MemoryMap memory_map_;
};

std::string to_lower_ascii(std::string s);
std::string hex_u64(uint64_t val);

} // namespace cs2::core

