# RLM (Rocket League Mod)

A custom C++20 internal mod base I built for **Rocket League** (64-bit UE3 / DX11) with Qwen4 35B A3B and Muse Glimmer 1.5 30B (local) as co-writers, featuring an updated Rocket League SDK (`RLSDK`), dynamic PE `.data` `GNames`/`GObjects` discovery, `UObject::ProcessEvent` hooking, and an in-game ImGui overlay via Kiero (D3D11) + custom x64 MinHook trampoline support.

## v1.0.0 Scope

- Dynamic `GNames` & `GObjects` discovery across the game module's read/write PE sections
- `ProcessEvent` detour (`UObject` vtable index `67`)
- D3D11 `IDXGISwapChain::Present` hook with ImGui overlay (`Overview` & `Features` tabs)
- Safe `Unhook & Unload` support to detach hooks and cleanly unload `RLM.dll` without closing the game
- Toggle overlay with `[Insert]`
- Cross-compilation support via `mingw-w64` (`mingw-toolchain.cmake`) and CMake/Ninja

## Credits

I am the developer of this project, with **Qwen4 35B A3B** and **Muse Glimmer 1.5 30B** (local) as co-writers.

## Building (MinGW Cross-Compile on Linux)

```bash
cmake -S . -B build-mingw -G Ninja -DCMAKE_TOOLCHAIN_FILE=mingw-toolchain.cmake -DCMAKE_BUILD_TYPE=Release
cmake --build build-mingw
```

Output: `build-mingw/RLM.dll`

## Testing on Steam / Proton (`-noeac`)

1. Launch Rocket League with `-noeac` enabled.
2. Compile the included injector (`tools/injector.cpp`) and inject `RLM.dll` into `RocketLeague.exe`.
3. Press `[Insert]` in-game to toggle the `RLM` window and check `RLM.log` next to `RLM.dll`.

## Disclaimer

This project is intended solely for educational use and offline (`-noeac`) experimentation. Do not use with anti-cheat active or in online matchmaking.
