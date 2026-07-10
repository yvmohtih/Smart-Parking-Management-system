#pragma once

#include <string>

class Receipt {
public:
    Receipt() = default;
    Receipt(std::string vehiclePlate, double amount);

    void setVehiclePlate(const std::string& vehiclePlate);
    std::string vehiclePlate() const;

    void setAmount(double amount);
    double amount() const;

private:
    std::string vehiclePlate_;
    double amount_ = 0.0;
};
