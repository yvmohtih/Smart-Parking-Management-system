#pragma once

#include <memory>
#include <vector>

#include "ParkingSlot.h"

class SlotManager {
public:
    SlotManager() = default;

    void addSlot(std::unique_ptr<ParkingSlot> slot);
    bool occupySlot(int slotNumber);
    bool releaseSlot(int slotNumber);
    bool isSlotAvailable(int slotNumber) const;
    std::size_t availableSlotCount() const;

private:
    std::vector<std::unique_ptr<ParkingSlot>> slots_;
};
