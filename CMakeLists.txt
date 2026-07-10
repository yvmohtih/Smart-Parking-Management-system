cmake_minimum_required(VERSION 3.16)
project(SmartParkingSystem LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

add_executable(smart_parking
    src/main.cpp
    src/Logger.cpp
    src/VehicleManager.cpp
    src/SlotManager.cpp
    src/FeeCalculator.cpp
    src/ParkingHistory.cpp
    src/Vehicle.cpp
    src/VehicleFactory.cpp
    src/ParkingSlot.cpp
    src/Receipt.cpp
    src/ParkingManager.cpp
)

add_executable(vehicle_manager_tests
    test/test_vehicle_manager.cpp
    src/VehicleManager.cpp
    src/Vehicle.cpp
)

target_include_directories(smart_parking PRIVATE ${CMAKE_CURRENT_SOURCE_DIR}/include)
target_include_directories(vehicle_manager_tests PRIVATE ${CMAKE_CURRENT_SOURCE_DIR}/include)

if(MSVC)
    target_compile_options(smart_parking PRIVATE /W4 /permissive-)
else()
    target_compile_options(smart_parking PRIVATE -Wall -Wextra -Wpedantic)
endif()
