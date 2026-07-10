#pragma once

class ParkingSlot {
public:
    ParkingSlot() = default;
    explicit ParkingSlot(int slotNumber);

    void setSlotNumber(int slotNumber);
    int slotNumber() const;

    void markOccupied(bool occupied);
    bool isOccupied() const;

private:
    int slotNumber_ = 0;
    bool occupied_ = false;
};
