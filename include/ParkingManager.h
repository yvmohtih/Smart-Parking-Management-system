#pragma once

#include <memory>
#include <string>

#include "FeeCalculator.h"
#include "ParkingHistory.h"
#include "SlotManager.h"
#include "VehicleManager.h"

class ParkingManager {
public:
    ParkingManager();

    bool enterVehicle(const std::string& plateNumber, int slotNumber);
    bool exitVehicle(const std::string& plateNumber, int slotNumber);
    bool isVehicleParked(const std::string& plateNumber) const;

private:
    VehicleManager vehicleManager_;
    SlotManager slotManager_;
    ParkingHistory parkingHistory_;
};
