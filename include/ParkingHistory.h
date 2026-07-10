#pragma once

#include <string>
#include <vector>

struct ParkingRecord {
    std::string plateNumber;
    int slotNumber = 0;
    std::string action;
};

class ParkingHistory {
public:
    ParkingHistory() = default;

    void addRecord(const ParkingRecord& record);
    const std::vector<ParkingRecord>& records() const;

private:
    std::vector<ParkingRecord> records_;
};
