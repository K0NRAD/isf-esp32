#include "HeartbeatService.h"

HeartbeatService::HeartbeatService(IReporter& reporter, uint32_t intervalMs)
    : _reporter(reporter),
      _intervalMs(intervalMs),
      _lastTickMs(0),
      _beatCount(0) {}

void HeartbeatService::tick() {
    const uint32_t now = millis();

    if (now - _lastTickMs < _intervalMs) {
        return;
    }

    _lastTickMs = now;
    _beatCount++;
    _reporter.report(buildHeartbeatMessage());
}

String HeartbeatService::buildHeartbeatMessage() const {
    const uint32_t uptimeSeconds = millis() / 1000;
    const uint32_t freeHeap      = ESP.getFreeHeap();

    String msg = "[#";
    msg += String(_beatCount);
    msg += "] Uptime: ";
    msg += String(uptimeSeconds);
    msg += "s  |  Freier Heap: ";
    msg += String(freeHeap);
    msg += " Bytes";
    return msg;
}
