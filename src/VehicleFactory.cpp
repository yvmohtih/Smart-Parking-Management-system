#include "VehicleFactory.h"

#include <utility>

std::unique_ptr<Vehicle> VehicleFactory::createVehicle(const std::string& plateNumber) {
    return std::make_unique<Vehicle>(plateNumber);
}
