#pragma once

namespace cs2::internal::sdk::Chat {

/// Returns true when dynamic FindHudElement & HudChatPrint addresses are resolved.
bool is_ready();

/// Queues a local Panorama HUD chat line with colored "<blue>cs2bridge <gray>» <white><text>" prefix.
/// Only visible while connected to a server / practice match where CCSGO_HudChat exists.
bool msg(const char* fmt, ...);

/// Queues a raw Panorama HUD chat string (supports Panorama <font color='#RRGGBB'> HTML markup) with no prefix.
bool msgRaw(const char* fmt, ...);

/// Flushes queued messages on the CS2 main client thread (invoked from FrameStageNotify hook).
void flush_pending();

/// Drops any pending messages (e.g. on disconnect / unload).
void clear_pending();

} // namespace cs2::internal::sdk::Chat

