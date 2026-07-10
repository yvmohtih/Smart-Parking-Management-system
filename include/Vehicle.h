#pragma once

#include <string>

enum class VehicleType {
    Car,
    Motorcycle,
    Truck
};

class Vehicle {
public:
    Vehicle() = default;
    Vehicle(std::string plateNumber, VehicleType vehicleType = VehicleType::Car);

    void setPlateNumber(const std::string& plateNumber);
    std::string plateNumber() const;

    void setVehicleType(VehicleType vehicleType);
    VehicleType vehicleType() const;

private:
    std::string plateNumber_;
    VehicleType vehicleType_ = VehicleType::Car;
};
