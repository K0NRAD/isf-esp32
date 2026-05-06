#pragma once
#include "IReporter.h"
#include "SystemInfo.h"

class SerialReporter : public IReporter {
public:
    explicit SerialReporter(uint32_t baudRate);

    void begin();
    void report(const String& message) override;
    void reportSystemInfo(const SystemInfo& info);
    void reportSeparator();

private:
    const uint32_t _baudRate;
};
