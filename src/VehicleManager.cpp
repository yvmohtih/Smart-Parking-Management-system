#include "VehicleManager.h"

#include <algorithm>

void VehicleManager::addVehicle(std::unique_ptr<Vehicle> vehicle) {
    if (vehicle == nullptr) {
        return;
    }

    vehicles_.push_back(std::move(vehicle));
}

bool VehicleManager::removeVehicle(const std::string& plateNumber) {
    const auto it = std::find_if(vehicles_.begin(), vehicles_.end(), [&plateNumber](const auto& vehicle) {
        return vehicle != nullptr && vehicle->plateNumber() == plateNumber;
    });

    if (it == vehicles_.end()) {
        return false;
    }

    vehicles_.erase(it);
    return true;
}

bool VehicleManager::containsVehicle(const std::string& plateNumber) const {
    return findVehicle(plateNumber) != nullptr;
}

const Vehicle* VehicleManager::findVehicle(const std::string& plateNumber) const {
    for (const auto& vehicle : vehicles_) {
        if (vehicle != nullptr && vehicle->plateNumber() == plateNumber) {
            return vehicle.get();
        }
    }

    return nullptr;
}

std::size_t VehicleManager::vehicleCount() const {
    return vehicles_.size();
}
