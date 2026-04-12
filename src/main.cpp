#include "Sensor.hpp"
#include <iostream>
#include <vector>
#include <memory>
#include <cmath>    // For sqrt and pow
#include <numeric>  // For accumulate

int main() {
    std::vector<std::unique_ptr<CitySensor>> sensorFleet;

    // Deployment with varied data
    sensorFleet.push_back(std::make_unique<CitySensor>("Zone_A_Temp", 25.0));
    sensorFleet.push_back(std::make_unique<CitySensor>("Zone_B_Temp", 26.5));
    sensorFleet.push_back(std::make_unique<CitySensor>("Zone_C_Temp", 24.8));
    sensorFleet.push_back(std::make_unique<CitySensor>("Zone_D_Temp", 85.0)); // The Outlier!
    sensorFleet.push_back(std::make_unique<CitySensor>("Zone_E_Temp", 25.5));

    // --- STEP 1: CALCULATE MEAN (Average) ---
    double sum = 0;
    for (const auto& s : sensorFleet) sum += s->getSensorReading();
    double mean = sum / sensorFleet.size();

    // --- STEP 2: CALCULATE STANDARD DEVIATION ---
    double varianceSum = 0;
    for (const auto& s : sensorFleet) {
        varianceSum += std::pow(s->getSensorReading() - mean, 2);
    }
    double stdDev = std::sqrt(varianceSum / sensorFleet.size());

    std::cout << "\n--- GLOBAL PULSE INTELLIGENCE REPORT ---" << std::endl;
    std::cout << "City Average: " << mean << " | StdDev: " << stdDev << "\n" << std::endl;

    // --- STEP 3: Z-SCORE MONITORING ---
    for (const auto& sensor : sensorFleet) {
        double val = sensor->getSensorReading();
        double zScore = (val - mean) / stdDev;

        std::cout << "Sensor: " << sensor->getSensorName() << " [Value: " << val << "]";
        
        // If Z-Score is > 1.5, it's statistically an anomaly
        if (std::abs(zScore) < 1.5) {
            std::cout << " -> Status: HEALTHY (Z: " << zScore << ")" << std::endl;
        } else {
            std::cout << " -> Status: !!! STATISTICAL ANOMALY !!! (Z: " << zScore << ")" << std::endl;
        }
    }

    std::cout << "\n----------------------------------------\n" << std::endl;

    return 0;
}