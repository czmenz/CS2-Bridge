#pragma once

#include <cstdint>

namespace cs2::internal::sdk::Console {

struct ColorRGBA {
    uint8_t r = 255;
    uint8_t g = 255;
    uint8_t b = 255;
    uint8_t a = 255;
};

/// Resolves tier0.dll LoggingSystem APIs (uses the unprefixed 'General' channel so [Console] is never prepended).
bool init();
bool is_ready();

/// Prints "<blue>cs2bridge <gray>» <white><text>" locally to CS2 console (no [Console] prefix).
bool msg(const char* fmt, ...);

/// Prints raw text locally to CS2 console with zero prefix.
bool msgRaw(const char* fmt, ...);

/// Prints colored raw text locally to CS2 console with zero prefix.
bool msgRawColor(ColorRGBA color, const char* fmt, ...);

} // namespace cs2::internal::sdk::Console

