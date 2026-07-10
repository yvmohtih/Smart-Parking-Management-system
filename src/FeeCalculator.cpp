#include "FeeCalculator.h"

double FeeCalculator::calculateFee(const Vehicle& vehicle, std::size_t durationMinutes) const {
    const double baseRate = 20.0;
    const double durationFactor = durationMinutes > 0 ? 1.0 + (durationMinutes / 60.0) : 1.0;

    switch (vehicle.vehicleType()) {
        case VehicleType::Motorcycle:
            return baseRate * 0.75 * durationFactor;
        case VehicleType::Truck:
            return baseRate * 1.5 * durationFactor;
        case VehicleType::Car:
        default:
            return baseRate * durationFactor;
    }
}
