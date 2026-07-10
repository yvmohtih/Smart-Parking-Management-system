# Smart Parking Management System

A console-based C++17 parking management application built with CMake and designed around a layered architecture.

## Overview
This project is intended as a clean, interview-ready example of a modern C++ application. It currently demonstrates a layered design with a console entry point, manager classes, domain models, and a basic unit test.

## Current Features
- Console-based parking menu
- Vehicle entry and exit flow
- Slot availability tracking
- Fee calculation by vehicle type
- Parking history recording
- Basic unit test for vehicle management

## Folder Structure
```text
SmartParkingSystem/
├── CMakeLists.txt
├── README.md
├── .gitignore
├── include/
├── src/
├── test/
├── logs/
└── docs/
```

## Build Instructions
```bash
mkdir -p build
cd build
cmake ..
cmake --build .
```

## Run Instructions
```bash
./smart_parking
```

## Test Instructions
```bash
./vehicle_manager_tests
```

## Future Enhancements
- Persistent storage
- Multiple parking floors
- Reservation support
- Subscription-based parking
- Advanced reporting
