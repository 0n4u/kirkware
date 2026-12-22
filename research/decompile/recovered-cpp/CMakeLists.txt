cmake_minimum_required(VERSION 3.20)
project(kirkware_payload CXX C)

# ---------------------------------------------------------------------------
# Toolchain requirements
# ---------------------------------------------------------------------------
set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

# Target architecture
if(NOT CMAKE_SIZEOF_VOID_P EQUAL 8)
    message(FATAL_ERROR "kirkware_payload must be built as 64-bit (x64).")
endif()

# ---------------------------------------------------------------------------
# Profile options
# ---------------------------------------------------------------------------
option(KIRKWARE_USE_REAL_IMGUI "Compile real Dear ImGui instead of the mock stubs" OFF)
option(KIRKWARE_ENABLE_HOOKS "Install hooks at runtime (OFF = offline no-hook build)" ON)
option(KIRKWARE_ENABLE_GAMEPLAY_HOOKS "Compile/install DrawModelExecute, CreateMove and ClientMode gameplay hooks" ON)
option(KIRKWARE_STATIC_RUNTIME "Statically link libstdc++/libgcc instead of -lstdc++" OFF)
option(KIRKWARE_WERROR "Treat project warnings as errors" OFF)
set(KIRKWARE_IMGUI_DIR
    "${CMAKE_CURRENT_SOURCE_DIR}/../../patched-build/source/third_party/imgui-1.90-wip-18995"
    CACHE PATH "Path to the real Dear ImGui source tree")

# ---------------------------------------------------------------------------
# Output product: kirkware_payload.dll
# ---------------------------------------------------------------------------
add_library(kirkware_payload SHARED)

# ---------------------------------------------------------------------------
# Source files (all reconstructed — no binary assets)
# ---------------------------------------------------------------------------
target_sources(kirkware_payload PRIVATE
    # DLL entry point
    loader.cpp
    core.cpp

    # SDK interface resolution (dynamic CreateInterface, no offline LEA).
    # The offline raw-PE contract lives in sdk_interfaces.cpp as
    # ResolveOfflineObject. A duplicate sdk/offline_resolver.{hpp,cpp} was
    # deleted on 2026-11-23: it redeclared OfflineResolveStatus and Pattern,
    # which this header already owns in namespace kirkware::sdk.
    sdk_interfaces.cpp

    # Hook installation and dispatch
    hooks/hooks.cpp

    # Config subsystem
    config/config.cpp
    config/config_manager.cpp

    # Menu system
    menu/menu_render.cpp
)

if(KIRKWARE_ENABLE_GAMEPLAY_HOOKS)
    target_sources(kirkware_payload PRIVATE
        # ESP rendering
        esp/esp.cpp
        esp/projection_7930.cpp
        esp/projection_binding.cpp

        # Chams / material override
        chams/chams.cpp
        chams/material_decision.cpp

        # Gameplay - Phase 1 (header-only where noted, .cpp where needed)
        gameplay-next/auto_pistol_cadence.cpp
    )
endif()

# ---------------------------------------------------------------------------
# Include directories
# ---------------------------------------------------------------------------
target_include_directories(kirkware_payload PRIVATE
    ${CMAKE_CURRENT_SOURCE_DIR}
    ${CMAKE_CURRENT_SOURCE_DIR}/sdk
    ${CMAKE_CURRENT_SOURCE_DIR}/hooks/third_party/minhook-v1.3.4
)

if(NOT KIRKWARE_USE_REAL_IMGUI)
    target_include_directories(kirkware_payload PRIVATE
        ${CMAKE_CURRENT_SOURCE_DIR}/imgui
    )
endif()

# ---------------------------------------------------------------------------
# MinHook — bundled source build (no binary)
# ---------------------------------------------------------------------------
# If the MinHook source files are present, build them in.
# The header-only sentinel at hooks/third_party/minhook-v1.3.4/MinHook.h
# will satisfy the include; add the four source files when present.
file(GLOB MINHOOK_SOURCES
    "${CMAKE_CURRENT_SOURCE_DIR}/hooks/third_party/minhook-v1.3.4/src/*.c"
    "${CMAKE_CURRENT_SOURCE_DIR}/hooks/third_party/minhook-v1.3.4/src/HDE/*.c"
)
if(MINHOOK_SOURCES)
    target_sources(kirkware_payload PRIVATE ${MINHOOK_SOURCES})
    # MinHook is C99 — set C standard for these files only
    set_source_files_properties(${MINHOOK_SOURCES} PROPERTIES LANGUAGE C)
    target_include_directories(kirkware_payload PRIVATE
        "${CMAKE_CURRENT_SOURCE_DIR}/hooks/third_party/minhook-v1.3.4/include"
    )
else()
    # Stub: link against a pre-built libMinHook.a if present on PATH
    find_library(MINHOOK_LIB MinHook HINTS "C:/tools/llvm-mingw/lib" "$ENV{MINHOOK_LIB_DIR}")
    if(MINHOOK_LIB)
        target_link_libraries(kirkware_payload PRIVATE ${MINHOOK_LIB})
    else()
        message(WARNING
            "MinHook source and pre-built library not found. "
            "HookFunction calls will link but not work at runtime. "
            "Add minhook-v1.3.4 source under hooks/third_party/minhook-v1.3.4/src/ "
            "or set MINHOOK_LIB_DIR to the directory containing libMinHook.a.")
    endif()
endif()

# ---------------------------------------------------------------------------
# ImGui - real Dear ImGui (menu profile) or header-only mock fallback
# ---------------------------------------------------------------------------
if(KIRKWARE_USE_REAL_IMGUI)
    if(NOT EXISTS "${KIRKWARE_IMGUI_DIR}/imgui.cpp")
        message(FATAL_ERROR "KIRKWARE_IMGUI_DIR does not contain imgui.cpp: ${KIRKWARE_IMGUI_DIR}")
    endif()
    set(KIRKWARE_IMGUI_SOURCES
        "${KIRKWARE_IMGUI_DIR}/imgui.cpp"
        "${KIRKWARE_IMGUI_DIR}/imgui_draw.cpp"
        "${KIRKWARE_IMGUI_DIR}/imgui_tables.cpp"
        "${KIRKWARE_IMGUI_DIR}/imgui_widgets.cpp"
        "${KIRKWARE_IMGUI_DIR}/backends/imgui_impl_win32.cpp"
        "${KIRKWARE_IMGUI_DIR}/backends/imgui_impl_dx9.cpp"
    )
    target_sources(kirkware_payload PRIVATE ${KIRKWARE_IMGUI_SOURCES})
    if(KIRKWARE_ENABLE_HOOKS)
        target_sources(kirkware_payload PRIVATE render/d3d9_hook.cpp)
    endif()
    # Third-party code is not part of the recovered-source warning gate.
    set_source_files_properties(${KIRKWARE_IMGUI_SOURCES} PROPERTIES COMPILE_OPTIONS "-w")
    target_include_directories(kirkware_payload SYSTEM BEFORE PRIVATE
        "${KIRKWARE_IMGUI_DIR}"
        "${KIRKWARE_IMGUI_DIR}/backends"
    )
    target_compile_definitions(kirkware_payload PRIVATE KIRKWARE_REAL_IMGUI=1)
    target_link_libraries(kirkware_payload PRIVATE d3d9 dwmapi)
else()
    # imgui_mock.hpp in the source root provides a compile-time stub so all
    # headers that #include <imgui.h> can satisfy the include without the
    # real ImGui library.
    target_sources(kirkware_payload PRIVATE imgui/imgui_mock_impl.cpp)
    target_include_directories(kirkware_payload PRIVATE
        ${CMAKE_CURRENT_SOURCE_DIR}
        ${CMAKE_CURRENT_SOURCE_DIR}/imgui
    )
endif()

target_compile_definitions(kirkware_payload PRIVATE
    KIRKWARE_ENABLE_HOOKS=$<BOOL:${KIRKWARE_ENABLE_HOOKS}>
    KIRKWARE_ENABLE_GAMEPLAY_HOOKS=$<BOOL:${KIRKWARE_ENABLE_GAMEPLAY_HOOKS}>
)

# ---------------------------------------------------------------------------
# Compiler flags (Clang++/MinGW x64)
# ---------------------------------------------------------------------------
target_compile_options(kirkware_payload PRIVATE
    # Warnings as errors for reconstructed code quality
    -Wall
    -Wextra
    -Wno-unused-parameter          # many recovered stubs accept params not yet used
    -Wno-missing-field-initializers
    -Wno-sign-compare

    # Optimization: RelWithDebInfo level in release, Debug in debug
    $<$<CONFIG:Release>:-O2 -DNDEBUG>
    $<$<CONFIG:Debug>:-O0 -g>
    $<$<CONFIG:RelWithDebInfo>:-O2 -g -DNDEBUG>

    # No exceptions / RTTI not needed (matches original MSVC /EHsc-like build)
    # Removed to keep compatibility with STL exception paths in headers.
)

if(KIRKWARE_WERROR)
    target_compile_options(kirkware_payload PRIVATE -Werror)
endif()

# ---------------------------------------------------------------------------
# Linker flags — Windows DLL
# ---------------------------------------------------------------------------
target_link_options(kirkware_payload PRIVATE
    # Ensure a clean x64 DLL with standard entry
    -Wl,--subsystem,windows
    -Wl,--enable-stdcall-fixup
    # Strip debug symbols from release build
    $<$<CONFIG:Release>:-s>
)

target_link_libraries(kirkware_payload PRIVATE
    # Windows system libraries needed by the recovered code
    kernel32
    user32
    gdi32
    shell32
    advapi32
    psapi          # GetModuleInformation used in sdk_interfaces.cpp
)

if(KIRKWARE_STATIC_RUNTIME)
    target_link_options(kirkware_payload PRIVATE -static -static-libgcc -static-libstdc++)
else()
    # C++ runtime - dynamic link so the DLL does not inflate size
    target_link_libraries(kirkware_payload PRIVATE -lstdc++)
endif()

# ---------------------------------------------------------------------------
# Source Independence Gate — run as a post-build check
# ---------------------------------------------------------------------------
find_package(Python3 QUIET COMPONENTS Interpreter)
if(Python3_FOUND)
    add_custom_command(TARGET kirkware_payload POST_BUILD
        COMMAND ${Python3_EXECUTABLE}
                "${CMAKE_SOURCE_DIR}/../../tools/source_independence_gate.py"
                "--build-dir" "$<TARGET_FILE_DIR:kirkware_payload>"
                "--source-dir" "${CMAKE_CURRENT_SOURCE_DIR}"
        COMMENT "Running Source Independence Gate..."
        VERBATIM
    )
else()
    message(STATUS "Python3 not found — source independence gate skipped at build time.")
endif()

# ---------------------------------------------------------------------------
# Install rule (optional, for packaging)
# ---------------------------------------------------------------------------
install(TARGETS kirkware_payload
    RUNTIME DESTINATION bin
    LIBRARY DESTINATION lib
)

# ---------------------------------------------------------------------------
# Status summary
# ---------------------------------------------------------------------------
message(STATUS "")
message(STATUS "=== kirkware_payload build configuration ===")
message(STATUS "  Compiler    : ${CMAKE_CXX_COMPILER}")
message(STATUS "  C++ std     : C++${CMAKE_CXX_STANDARD}")
message(STATUS "  Build type  : ${CMAKE_BUILD_TYPE}")
message(STATUS "  MinHook src : ${MINHOOK_SOURCES}")
message(STATUS "  ImGui src   : ${IMGUI_SOURCES}")
message(STATUS "")
