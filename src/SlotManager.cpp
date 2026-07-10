#include "SlotManager.h"

#include <algorithm>

void SlotManager::addSlot(std::unique_ptr<ParkingSlot> slot) {
    if (slot == nullptr) {
        return;
    }

    slots_.push_back(std::move(slot));
}

bool SlotManager::occupySlot(int slotNumber) {
    for (const auto& slot : slots_) {
        if (slot != nullptr && slot->slotNumber() == slotNumber && !slot->isOccupied()) {
            slot->markOccupied(true);
            return true;
        }
    }

    return false;
}

bool SlotManager::releaseSlot(int slotNumber) {
    for (const auto& slot : slots_) {
        if (slot != nullptr && slot->slotNumber() == slotNumber && slot->isOccupied()) {
            slot->markOccupied(false);
            return true;
        }
    }

    return false;
}

bool SlotManager::isSlotAvailable(int slotNumber) const {
    for (const auto& slot : slots_) {
        if (slot != nullptr && slot->slotNumber() == slotNumber) {
            return !slot->isOccupied();
        }
    }

    return false;
}

std::size_t SlotManager::availableSlotCount() const {
    return std::count_if(slots_.begin(), slots_.end(), [](const auto& slot) {
        return slot != nullptr && !slot->isOccupied();
    });
}
