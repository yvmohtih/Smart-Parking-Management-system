#include "ParkingSlot.h"

ParkingSlot::ParkingSlot(int slotNumber) : slotNumber_(slotNumber) {}

void ParkingSlot::setSlotNumber(int slotNumber) {
    slotNumber_ = slotNumber;
}

int ParkingSlot::slotNumber() const {
    return slotNumber_;
}

void ParkingSlot::markOccupied(bool occupied) {
    occupied_ = occupied;
}

bool ParkingSlot::isOccupied() const {
    return occupied_;
}
