#include "Vehicle.h"

#include <utility>

Vehicle::Vehicle(std::string plateNumber, VehicleType vehicleType)
    : plateNumber_(std::move(plateNumber)), vehicleType_(vehicleType) {}

void Vehicle::setPlateNumber(const std::string& plateNumber) {
    plateNumber_ = plateNumber;
}

std::string Vehicle::plateNumber() const {
    return plateNumber_;
}

void Vehicle::setVehicleType(VehicleType vehicleType) {
    vehicleType_ = vehicleType;
}

VehicleType Vehicle::vehicleType() const {
    return vehicleType_;
}
