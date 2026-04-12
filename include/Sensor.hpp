#pragma once
#include <string>

/**
 * @class CitySensor
 * @brief Manages infrastructure data for the Global Pulse monitoring system.
 * * This class encapsulates sensor identity and its current reading, providing
 * thread-safe (conceptual) methods to update and retrieve city metrics.
 */
class CitySensor {
private:
    std::string sensorName_;  // Unique identifier for the hardware
    double sensorValue_;      // Current physical metric (e.g., Temp, Pressure)

public:
    /**
     * @brief Constructor to initialize a sensor with a name and starting value.
     * @param name Name passed by const reference to avoid unnecessary memory copying.
     * @param initialValue The starting data point for the sensor.
     */
    CitySensor(const std::string& name, double initialValue);

    const std::string& getSensorName() const;
    bool isSystemHealthy() const;

    /**
     * @brief Destructor to handle automatic cleanup of sensor resources.
     */
    ~CitySensor();

    /**
     * @brief Fetches the current reading. Marked 'const' to guarantee no data modification.
     * @return double The current sensor value.
     */
    double getSensorReading() const;

    /**
     * @brief Updates the internal sensor value with new hardware data.
     * @param val The new reading to be stored.
     */
    void updateValue(double val);
};