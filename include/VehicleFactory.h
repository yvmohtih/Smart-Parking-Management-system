#pragma once

#include <memory>
#include "Vehicle.h"

class VehicleFactory {
public:
    static std::unique_ptr<Vehicle> createVehicle(const std::string& plateNumber);
};
