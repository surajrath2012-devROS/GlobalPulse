#include "Sensor.hpp"
#include <memory>
#include <iostream>
#include <vector>

/**
 * Execution entry point.
 * Demonstrates basic Object-Oriented Programming (OOP) and 
 * C++ Smart Pointer memory management.
 */
int main() {

    std::vector<std::unique_ptr<CitySensor>> fleet;
    // Creating an object on the STACK (Automatic memory management)
    CitySensor s1("LiDAR", 40.0);

    // Creating an object on the HEAP using a Smart Pointer (Managed memory)
    // std::make_unique is the modern, safe way to allocate memory.
    auto s2 = std::make_unique<CitySensor>("Temperature Sensor", 70.0);

    // Initial output of sensor states
    std::cout << "Initial " << "s1: " << s1.getSensorReading() << std::endl;
    std::cout << "Initial " << "s2: " << s2->getSensorReading() << std::endl;

    // Simulate real-time data ingestion
    s1.updateValue(60.0);
    std::cout << "Post-Update " << "s1: " << s1.getSensorReading() << std::endl;

    return 0;
    // NOTE: s2 will be destroyed first (Heap manager), then s1 (Stack LIFO).
}