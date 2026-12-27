#include "sdk/console/chat.hpp"
#include "sdk/patterns/patterns.hpp"

#include <cstdarg>
#include <cstdio>
#include <mutex>
#include <string>
#include <vector>

namespace cs2::internal::sdk::Chat {

namespace {

using FindHudElementFn = uintptr_t(__fastcall*)(const char* name);
using HudChatPrintFn = void(__fastcall*)(void* hud_chat, const char* text);
using HudChatPrintfFn = void(__fastcall*)(void* voice_hud, const char* text, int player_idx, const uint8_t* flags);

std::mutex& queue_mutex() {
    static std::mutex m;
    return m;
}

std::vector<std::string>& pending_msgs() {
    static std::vector<std::string> v;
    return v;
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

std::string escape_html(const std::string& src) {
    std::string out;
    out.reserve(src.size() + 8);
    for (char c : src) {
        switch (c) {
        case '&': out += "&amp;"; break;
        case '<': out += "&lt;"; break;
        case '>': out += "&gt;"; break;
        default: out.push_back(c); break;
        }
    }
    return out;
}

} // namespace

bool is_ready() {
    return Patterns::FindHudElement != 0 && (Patterns::HudChatPrintf != 0 || Patterns::HudChatPrint != 0);
}

bool msg(const char* fmt, ...) {
    if (!fmt || !is_ready()) return false;
    va_list ap;
    va_start(ap, fmt);
    std::string body = vformat(fmt, ap);
    va_end(ap);
    if (body.empty()) return false;

    std::string formatted =
        "<font color='#3b9eff'>cs2bridge</font> "
        "<font color='#9aa0aa'>\xC2\xBB</font> "
        "<font color='#ffffff'>" + escape_html(body) + "</font>";

    std::lock_guard<std::mutex> lock(queue_mutex());
    if (pending_msgs().size() >= 32) {
        pending_msgs().erase(pending_msgs().begin());
    }
    pending_msgs().push_back(std::move(formatted));
    return true;
}

bool msgRaw(const char* fmt, ...) {
    if (!fmt || !is_ready()) return false;
    va_list ap;
    va_start(ap, fmt);
    std::string body = vformat(fmt, ap);
    va_end(ap);
    if (body.empty()) return false;

    std::lock_guard<std::mutex> lock(queue_mutex());
    if (pending_msgs().size() >= 32) {
        pending_msgs().erase(pending_msgs().begin());
    }
    pending_msgs().push_back(std::move(body));
    return true;
}

void flush_pending() {
    if (!is_ready()) return;

    std::vector<std::string> batch;
    {
        std::lock_guard<std::mutex> lock(queue_mutex());
        if (pending_msgs().empty()) return;
        batch.swap(pending_msgs());
    }

    auto find_hud = reinterpret_cast<FindHudElementFn>(Patterns::FindHudElement);

    // Preferred path: CCSGO_HudVoiceStatus::PrintChatLine wakes the transient HUD toast popup AND appends to CCSGO_HudChat
    if (Patterns::HudChatPrintf) {
        if (uintptr_t vs_elem = find_hud("CCSGO_HudVoiceStatus")) {
            auto chat_printf = reinterpret_cast<HudChatPrintfFn>(Patterns::HudChatPrintf);
            void* voice_hud = reinterpret_cast<void*>(vs_elem - 0x20);
            constexpr uint8_t kRawHtmlFlags[2] = { 1, 0 };
            for (const auto& text : batch) {
                chat_printf(voice_hud, text.c_str(), -1, kRawHtmlFlags);
            }
            return;
        }
    }

    if (!Patterns::HudChatPrint) return;
    auto chat_print = reinterpret_cast<HudChatPrintFn>(Patterns::HudChatPrint);
    uintptr_t hud_elem = find_hud("CCSGO_HudChat");
    if (!hud_elem) return;

    // Constructor registers (this + 0x20) as "CCSGO_HudChat"; Print expects CCSGO_HudChat* (elem - 0x20)
    void* hud_chat = reinterpret_cast<void*>(hud_elem - 0x20);
    for (const auto& text : batch) {
        chat_print(hud_chat, text.c_str());
    }
}

void clear_pending() {
    std::lock_guard<std::mutex> lock(queue_mutex());
    pending_msgs().clear();
}

} // namespace cs2::internal::sdk::Chat

