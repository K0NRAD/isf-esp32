#include "SystemInfo.h"
#include <esp_system.h>

SystemInfo SystemInfo::read() {
    SystemInfo info;

    uint64_t mac = ESP.getEfuseMac();
    info.chipId          = (mac >> 16) & 0xFFFFFFFF;
    info.chipCores       = ESP.getChipCores();
    info.cpuFrequencyMhz = ESP.getCpuFreqMHz();
    info.flashSizeBytes  = ESP.getFlashChipSize();
    info.sdkVersion      = ESP.getSdkVersion();

    return info;
}

String SystemInfo::toReport() const {
    String out;
    out += "  Chip-ID   : 0x" + String((uint32_t)chipId, HEX) + "\n";
    out += "  Kerne     : " + String(chipCores) + "\n";
    out += "  CPU       : " + String(cpuFrequencyMhz) + " MHz\n";
    out += "  Flash     : " + String(flashSizeBytes / 1024 / 1024) + " MB\n";
    out += "  SDK       : " + String(sdkVersion);
    return out;
}
