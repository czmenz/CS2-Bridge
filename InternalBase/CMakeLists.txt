cmake_minimum_required(VERSION 3.20)
project(CS2BridgeInternalBase VERSION 0.2.0 LANGUAGES C CXX)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

set(IMGUI_DIR "${CMAKE_CURRENT_SOURCE_DIR}/ext/imgui")
set(MINHOOK_DIR "${CMAKE_CURRENT_SOURCE_DIR}/ext/minhook")

set(IMGUI_SOURCES
    "${IMGUI_DIR}/imgui.cpp"
    "${IMGUI_DIR}/imgui_draw.cpp"
    "${IMGUI_DIR}/imgui_tables.cpp"
    "${IMGUI_DIR}/imgui_widgets.cpp"
    "${IMGUI_DIR}/backends/imgui_impl_win32.cpp"
    "${IMGUI_DIR}/backends/imgui_impl_dx11.cpp"
)

set(MINHOOK_SOURCES
    "${MINHOOK_DIR}/src/buffer.c"
    "${MINHOOK_DIR}/src/hook.c"
    "${MINHOOK_DIR}/src/trampoline.c"
    "${MINHOOK_DIR}/src/hde/hde64.c"
)

set(INTERNAL_SOURCES
    "src/main.cpp"
    "src/core/memory.cpp"
    "src/core/crash_handler.cpp"
    "src/core/pattern_scanner.cpp"
    "src/core/hook_manager.cpp"
    "src/core/profiler.cpp"
    "src/sdk/scanner/rtti.cpp"
    "src/sdk/scanner/vtable_scanner.cpp"
    "src/sdk/scanner/schema_manager.cpp"
    "src/sdk/scanner/convar.cpp"
    "src/sdk/scanner/module_scanner.cpp"
    "src/sdk/interfaces/interfaces.cpp"
    "src/sdk/offsets/offsets.cpp"
    "src/sdk/patterns/patterns.cpp"
    "src/sdk/input/input.cpp"
    "src/sdk/entities/c_cs_player_pawn.cpp"
    "src/sdk/structs/entity_cache.cpp"
    "src/sdk/structs/hitbox_db.cpp"
    "src/sdk/structs/weapon_db.cpp"
    "src/sdk/structs/damage.cpp"
    "src/sdk/events/event_manager.cpp"
    "src/sdk/console/console.cpp"
    "src/sdk/console/chat.cpp"
    "src/hooks/hooks.cpp"
    "src/ui/menu.cpp"
    "src/features/combat/aimbot.cpp"
    "src/features/visuals/esp.cpp"
    "src/features/visuals/view.cpp"
    "src/features/misc/misc.cpp"
)

add_library(CS2Internal SHARED
    ${IMGUI_SOURCES}
    ${MINHOOK_SOURCES}
    ${INTERNAL_SOURCES}
)

target_include_directories(CS2Internal PRIVATE
    "${CMAKE_CURRENT_SOURCE_DIR}/src"
    "${IMGUI_DIR}"
    "${IMGUI_DIR}/backends"
    "${MINHOOK_DIR}/include"
)

target_compile_definitions(CS2Internal PRIVATE
    UNICODE
    _UNICODE
    NOMINMAX
    WIN32_LEAN_AND_MEAN
)

target_link_libraries(CS2Internal PRIVATE
    d3d11
    dxgi
    psapi
    user32
    kernel32
)

if(MSVC)
    target_compile_options(CS2Internal PRIVATE /W3 /O2 /utf-8)
endif()

