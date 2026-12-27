#include "sdk/console/console.hpp"

#include <Windows.h>
#include <cstdarg>
#include <cstdio>
#include <cstring>
#include <mutex>
#include <string>

namespace cs2::internal::sdk::Console {

namespace {

using FindChannelFn = int(__cdecl*)(const char* name);
// Matches ?LoggingSystem_LogDirect@@YA?AW4LoggingResponse_t@@HW4LoggingSeverity_t@@VColor@@PEBD@Z
using LogDirectColorFn = int(__cdecl*)(int channel_id, int severity, ColorRGBA color, const char* msg);

constexpr int kSeverityMessage = 2; // LS_MESSAGE

std::mutex& console_mutex() {
    static std::mutex m;
    return m;
}

FindChannelFn g_find_channel = nullptr;
LogDirectColorFn g_log_direct = nullptr;
int g_general_channel_id = -1;

bool ensure_bound_locked() {
    if (g_log_direct && g_general_channel_id >= 0) return true;

    HMODULE tier0 = GetModuleHandleW(L"tier0.dll");
    if (!tier0) return false;

    if (!g_find_channel) {
        g_find_channel = reinterpret_cast<FindChannelFn>(
            GetProcAddress(tier0, "LoggingSystem_FindChannel"));
    }
    if (!g_log_direct) {
        g_log_direct = reinterpret_cast<LogDirectColorFn>(
            GetProcAddress(tier0, "?LoggingSystem_LogDirect@@YA?AW4LoggingResponse_t@@HW4LoggingSeverity_t@@VColor@@PEBD@Z"));
    }
    if (!g_find_channel || !g_log_direct) return false;

    if (g_general_channel_id < 0) {
        g_general_channel_id = g_find_channel("General");
    }
    return g_general_channel_id >= 0;
}

std::string vformat(const char* fmt, va_list ap) {
    if (!fmt) return {};
    va_list copy;
    va_copy(copy, ap);
    int len = std::vsnprintf(nullptr, 0, fmt, copy);
    va_end(copy);
    if (len <= 0) return {};

    std::string out(static_cast<size_t>(len) + 1, '\0');
    std::vsnprintf(out.data(), out.size(), fmt, ap);
    out.resize(static_cast<size_t>(len));
    return out;
}

std::string ensure_trailing_newline(std::string text) {
    if (text.empty() || text.back() != '\n') {
        text.push_back('\n');
    }
    return text;
}

} // namespace

bool init() {
    std::lock_guard<std::mutex> lock(console_mutex());
    return ensure_bound_locked();
}

bool is_ready() {
    std::lock_guard<std::mutex> lock(console_mutex());
    return ensure_bound_locked();
}

bool msg(const char* fmt, ...) {
    if (!fmt) return false;
    va_list ap;
    va_start(ap, fmt);
    std::string body = vformat(fmt, ap);
    va_end(ap);

    body = ensure_trailing_newline(std::move(body));

    std::lock_guard<std::mutex> lock(console_mutex());
    if (!ensure_bound_locked()) return false;

    constexpr ColorRGBA kBlue{ 59, 158, 255, 255 };
    constexpr ColorRGBA kGray{ 155, 160, 170, 255 };
    constexpr ColorRGBA kWhite{ 245, 245, 245, 255 };

    // Keep segments without internal newlines until the final newline so engine2 renders one unbroken line
    g_log_direct(g_general_channel_id, kSeverityMessage, kBlue, "cs2bridge");
    g_log_direct(g_general_channel_id, kSeverityMessage, kGray, " \xC2\xBB ");
    g_log_direct(g_general_channel_id, kSeverityMessage, kWhite, body.c_str());
    return true;
}

bool msgRaw(const char* fmt, ...) {
    if (!fmt) return false;
    va_list ap;
    va_start(ap, fmt);
    std::string body = vformat(fmt, ap);
    va_end(ap);

    body = ensure_trailing_newline(std::move(body));

    std::lock_guard<std::mutex> lock(console_mutex());
    if (!ensure_bound_locked()) return false;

    constexpr ColorRGBA kWhite{ 245, 245, 245, 255 };
    g_log_direct(g_general_channel_id, kSeverityMessage, kWhite, body.c_str());
    return true;
}

bool msgRawColor(ColorRGBA color, const char* fmt, ...) {
    if (!fmt) return false;
    va_list ap;
    va_start(ap, fmt);
    std::string body = vformat(fmt, ap);
    va_end(ap);

    body = ensure_trailing_newline(std::move(body));

    std::lock_guard<std::mutex> lock(console_mutex());
    if (!ensure_bound_locked()) return false;

    g_log_direct(g_general_channel_id, kSeverityMessage, color, body.c_str());
    return true;
}

} // namespace cs2::internal::sdk::Console

