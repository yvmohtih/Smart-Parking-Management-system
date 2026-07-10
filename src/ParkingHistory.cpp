#include "ParkingHistory.h"

void ParkingHistory::addRecord(const ParkingRecord& record) {
    records_.push_back(record);
}

const std::vector<ParkingRecord>& ParkingHistory::records() const {
    return records_;
}
