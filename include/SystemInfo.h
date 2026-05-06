#pragma once
#include <Arduino.h>

struct SystemInfo {
    uint64_t chipId;
    uint8_t  chipCores;
    uint32_t cpuFrequencyMhz;
    uint32_t flashSizeBytes;
    const char* sdkVersion;

    static SystemInfo read();
    String toReport() const;
};
