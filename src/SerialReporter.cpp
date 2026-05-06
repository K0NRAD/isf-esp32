#include "SerialReporter.h"

static const char* SEPARATOR = "----------------------------------------";

SerialReporter::SerialReporter(uint32_t baudRate)
    : _baudRate(baudRate) {}

void SerialReporter::begin() {
    Serial.begin(_baudRate);
    while (!Serial) { delay(10); }
}

void SerialReporter::report(const String& message) {
    Serial.println(message);
}

void SerialReporter::reportSystemInfo(const SystemInfo& info) {
    reportSeparator();
    Serial.println("  ESP32 Systeminformationen");
    reportSeparator();
    Serial.println(info.toReport());
    reportSeparator();
}

void SerialReporter::reportSeparator() {
    Serial.println(SEPARATOR);
}
