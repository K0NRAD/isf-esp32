#include <Arduino.h>
#include "SerialReporter.h"
#include "HeartbeatService.h"
#include "SystemInfo.h"

static const uint32_t BAUD_RATE       = 115200;
static const uint32_t HEARTBEAT_MS    = 2000;

static SerialReporter  reporter(BAUD_RATE);
static HeartbeatService heartbeat(reporter, HEARTBEAT_MS);

void setup() {
    reporter.begin();
    reporter.reportSystemInfo(SystemInfo::read());
    reporter.report("  Heartbeat laeuft alle " + String(HEARTBEAT_MS) + " ms");
    reporter.reportSeparator();
}

void loop() {
    heartbeat.tick();
}
