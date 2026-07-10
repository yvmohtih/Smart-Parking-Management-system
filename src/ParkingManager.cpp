#include "ParkingManager.h"

#include <utility>

ParkingManager::ParkingManager() {
    slotManager_.addSlot(std::make_unique<ParkingSlot>(1));
    slotManager_.addSlot(std::make_unique<ParkingSlot>(2));
    slotManager_.addSlot(std::make_unique<ParkingSlot>(3));
}

bool ParkingManager::enterVehicle(const std::string& plateNumber, int slotNumber) {
    if (plateNumber.empty()) {
        return false;
    }

    if (!slotManager_.isSlotAvailable(slotNumber)) {
        return false;
    }

    auto vehicle = std::make_unique<Vehicle>(plateNumber);
    vehicleManager_.addVehicle(std::move(vehicle));
    slotManager_.occupySlot(slotNumber);

    parkingHistory_.addRecord({plateNumber, slotNumber, "enter"});
    return true;
}

bool ParkingManager::exitVehicle(const std::string& plateNumber, int slotNumber) {
    if (!vehicleManager_.containsVehicle(plateNumber)) {
        return false;
    }

    if (!slotManager_.releaseSlot(slotNumber)) {
        return false;
    }

    vehicleManager_.removeVehicle(plateNumber);
    parkingHistory_.addRecord({plateNumber, slotNumber, "exit"});
    return true;
}

bool ParkingManager::isVehicleParked(const std::string& plateNumber) const {
    return vehicleManager_.containsVehicle(plateNumber);
}
