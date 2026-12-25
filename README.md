# BetterResourcePackManager (LeviLamina PC Client 26.60.x)

Clean-room C++20 LeviLamina Client mod for **Minecraft Bedrock Windows `1.26.60.5`** (**LeviLamina Client `26.60.*`**).

## Features (v1.0.0)
- **In-world Global Resources switching:** Unlocks the **Activate** button in **Pause -> Settings -> Global Resources** while already in a world.
- **Native reload animation:** Triggers Minecraft's built-in **Loading Resource Packs...** screen on Settings exit while keeping you in your world.
- **Safe Main Menu handling:** Leaves Main Menu Settings untouched.
- **Guarded byte patch & configurable RVAs:** All offsets live in `mods/BetterResourcePackManager/config/config.json`, and the 6-byte NOP patch verifies exact opcodes (`0F 84 08 01 00 00`) before touching memory.
- **Mod-local logging:** Writes startup and error logs to `mods/BetterResourcePackManager/logs/brpm.log` (set `"debugLogging": true` in `config.json` for hook trace logs).

## Install in LeviLauncher (Stable 26.60)
1. Download `BetterResourcePackManager-client-26.60-win64` from the GitHub Actions run.
2. Extract `BetterResourcePackManager.dll` and `manifest.json` into:
   `<instance>/mods/BetterResourcePackManager/`
3. Launch Minecraft, join a world, and switch packs directly via **Pause -> Settings -> Global Resources**.
