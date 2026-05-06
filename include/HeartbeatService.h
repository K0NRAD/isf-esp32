#pragma once
#include <Arduino.h>
#include "IReporter.h"

class HeartbeatService {
public:
    HeartbeatService(IReporter& reporter, uint32_t intervalMs);

    void tick();

private:
    IReporter& _reporter;
    const uint32_t _intervalMs;
    uint32_t _lastTickMs;
    uint32_t _beatCount;

    String buildHeartbeatMessage() const;
};
