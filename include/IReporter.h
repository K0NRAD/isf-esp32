#pragma once
#include <Arduino.h>

class IReporter {
public:
    virtual ~IReporter() = default;
    virtual void report(const String& message) = 0;
};
