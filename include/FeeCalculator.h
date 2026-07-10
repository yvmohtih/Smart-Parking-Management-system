#pragma once

#include <cstddef>

#include "Vehicle.h"

class FeeCalculator {
public:
    FeeCalculator() = default;

    double calculateFee(const Vehicle& vehicle, std::size_t durationMinutes) const;
};
