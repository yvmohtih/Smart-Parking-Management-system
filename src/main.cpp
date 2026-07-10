#include <iostream>
#include <string>

#include "Logger.h"
#include "ParkingManager.h"

int main() {
    Logger logger("ParkingSystem");
    logger.setLogFile("logs/app.log");
    logger.logInfo("Smart Parking Management System started");

    ParkingManager parkingManager;

    std::cout << "Smart Parking Management System" << std::endl;
    std::cout << "1. Enter vehicle" << std::endl;
    std::cout << "2. Exit vehicle" << std::endl;
    std::cout << "3. Check vehicle" << std::endl;
    std::cout << "4. Quit" << std::endl;

    int choice = 0;
    std::string plateNumber;
    int slotNumber = 0;

    while (choice != 4) {
        std::cout << "Choose an option: ";
        std::cin >> choice;

        switch (choice) {
            case 1:
                std::cout << "Enter plate number: ";
                std::cin >> plateNumber;
                std::cout << "Enter slot number: ";
                std::cin >> slotNumber;
                std::cout << (parkingManager.enterVehicle(plateNumber, slotNumber) ? "Vehicle entered" : "Entry failed") << std::endl;
                break;
            case 2:
                std::cout << "Enter plate number: ";
                std::cin >> plateNumber;
                std::cout << "Enter slot number: ";
                std::cin >> slotNumber;
                std::cout << (parkingManager.exitVehicle(plateNumber, slotNumber) ? "Vehicle exited" : "Exit failed") << std::endl;
                break;
            case 3:
                std::cout << "Enter plate number: ";
                std::cin >> plateNumber;
                std::cout << (parkingManager.isVehicleParked(plateNumber) ? "Vehicle is parked" : "Vehicle not found") << std::endl;
                break;
            case 4:
                break;
            default:
                std::cout << "Invalid option" << std::endl;
                break;
        }
    }

    return 0;
}
