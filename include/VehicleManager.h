#pragma once

#include <memory>
#include <string>
#include <vector>

#include "Vehicle.h"

class VehicleManager {
public:
    VehicleManager() = default;

    void addVehicle(std::unique_ptr<Vehicle> vehicle);
    bool removeVehicle(const std::string& plateNumber);
    bool containsVehicle(const std::string& plateNumber) const;
    const Vehicle* findVehicle(const std::string& plateNumber) const;
    std::size_t vehicleCount() const;

private:
    std::vector<std::unique_ptr<Vehicle>> vehicles_;
};
