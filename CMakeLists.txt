cmake_minimum_required(VERSION 3.20)
project(RLM LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

set(RLM_SOURCES
    dllmain.cpp
    pch.cpp
    Example.cpp
    Components/Component.cpp
    Components/Components/Main.cpp
    Components/Components/Console.cpp
    Components/Components/Core.cpp
    Components/Components/Events.cpp
    Components/Components/GameState.cpp
    Components/Components/Instances.cpp
    Components/Components/Manager.cpp
    Components/Components/GUI.cpp
    Components/Components/Widgets.cpp
    Extensions/Extensions/Colors.cpp
    Extensions/Extensions/Formatting.cpp
    Extensions/Extensions/Math.cpp
    Extensions/Extensions/Memory.cpp
    Extensions/Extensions/UnrealMemory.cpp
    Modules/Module.cpp
    Modules/Mods/Drawing.cpp
    Modules/Mods/Camera.cpp
    Modules/Mods/Car.cpp
    Modules/Mods/Paint.cpp
    Modules/Mods/Items.cpp
    Modules/Mods/Render.cpp
    ImGui/imgui.cpp
    ImGui/imgui_demo.cpp
    ImGui/imgui_draw.cpp
    ImGui/imgui_impl_dx11.cpp
    ImGui/imgui_impl_win32.cpp
    ImGui/imgui_stdlib.cpp
    ImGui/imgui_tables.cpp
    ImGui/imgui_widgets.cpp
    ImGui/Kiero/kiero.cpp
    ImGui/Kiero/minhook/MinHook_x64.cpp
    RLSDK/GameDefines.cpp
    RLSDK/SDK_HEADERS/AkAudio_classes.cpp
    RLSDK/SDK_HEADERS/Core_classes.cpp
    RLSDK/SDK_HEADERS/Engine_classes.cpp
    RLSDK/SDK_HEADERS/GFxUI_classes.cpp
    RLSDK/SDK_HEADERS/IpDrv_classes.cpp
    RLSDK/SDK_HEADERS/OnlineSubsystemEOS_classes.cpp
    RLSDK/SDK_HEADERS/OnlineSubsystemSteamworks_classes.cpp
    RLSDK/SDK_HEADERS/ProjectX_classes.cpp
    RLSDK/SDK_HEADERS/TAGame_classes.cpp
    RLSDK/SDK_HEADERS/WinDrv_classes.cpp
    RLSDK/SDK_HEADERS/XAudio2_classes.cpp
)

add_library(RLM SHARED ${RLM_SOURCES})

target_include_directories(RLM PRIVATE
    ${CMAKE_CURRENT_SOURCE_DIR}
    ${CMAKE_CURRENT_SOURCE_DIR}/RLSDK
    ${CMAKE_CURRENT_SOURCE_DIR}/ImGui
)

target_link_libraries(RLM PRIVATE
    d3d11 d3dcompiler dxgi dwmapi psapi user32 gdi32 ole32 oleaut32 shlwapi version
)

target_compile_definitions(RLM PRIVATE
    WIN32
    _CONSOLE
    NDEBUG
    WINVER=0x0601
    _WIN32_WINNT=0x0601
)

if(MINGW)
    target_compile_options(RLM PRIVATE
        -Wno-unused-parameter
        -Wno-unused-but-set-variable
        -Wno-unknown-pragmas
        -Wno-invalid-offsetof
    )
    target_link_options(RLM PRIVATE
        -static
        -static-libgcc
        -static-libstdc++
    )
endif()

set_target_properties(RLM PROPERTIES
    OUTPUT_NAME "RLM"
    PREFIX ""
    SUFFIX ".dll"
)