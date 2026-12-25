#pragma once

#include <string>

namespace brpm {

struct Config {
    int  version                 = 3;
    bool enabled                 = true;
    bool allowInGameGlobalPacks  = true;
    bool hotReloadOnSettingsExit = true;
    bool debugLogging            = false;

    // Windows 1.26.60.5 RVAs
    std::string rvaGeneralSettingsCtor  = "0x51C8D30";
    std::string rvaIsPreGame            = "0x65B04B0";
    std::string rvaCanComposeFullStack  = "0x8C1B10";
    std::string rvaHandleMenuExitButton = "0x5177070";

    // Guarded 6xNOP patch at +0x17CC08F (only applied if bytes match exactly)
    std::string rvaComposeFullStackNop  = "0x17CC08F";
    std::string composeNopExpectedBytes = "0F 84 08 01 00 00";
};

} // namespace brpm
