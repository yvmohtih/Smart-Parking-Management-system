#include "Receipt.h"

#include <utility>

Receipt::Receipt(std::string vehiclePlate, double amount)
    : vehiclePlate_(std::move(vehiclePlate)), amount_(amount) {}

void Receipt::setVehiclePlate(const std::string& vehiclePlate) {
    vehiclePlate_ = vehiclePlate;
}

std::string Receipt::vehiclePlate() const {
    return vehiclePlate_;
}

void Receipt::setAmount(double amount) {
    amount_ = amount;
}

double Receipt::amount() const {
    return amount_;
}
