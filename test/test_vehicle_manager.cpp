#include <cassert>

#include "VehicleManager.h"

int main() {
    VehicleManager manager;
    manager.addVehicle(std::make_unique<Vehicle>("ABC123"));

    assert(manager.vehicleCount() == 1);
    assert(manager.containsVehicle("ABC123"));
    assert(!manager.containsVehicle("XYZ999"));

    manager.removeVehicle("ABC123");
    assert(manager.vehicleCount() == 0);

    return 0;
}
