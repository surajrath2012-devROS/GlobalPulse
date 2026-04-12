#include "Sensor.hpp"
#include <iostream>

/**
 * Implementation of the Constructor.
 * Uses a Member Initializer List to directly set variables, which is 
 * faster than assignment inside the function body.
 */
CitySensor::CitySensor(const std::string& name, double initialValue)
    : sensorName_(name), sensorValue_(initialValue) {
    std::cout << "[LOG] : " << sensorName_ << " SENSOR INITIALIZED! -- MISSION STATUS : ACTIVE" << std::endl;
}

/**
 * Implementation of the getter.
 * Const-correctness ensures this method can be called on read-only objects.
 */
double CitySensor::getSensorReading() const {
    return sensorValue_;
}

/**
 * Implementation of the updater.
 */
void CitySensor::updateValue(double val) {
    sensorValue_ = val;
}

/**
 * Checks if the sensor data is within the safe operational range.
 * @return true if between 0.0 and 100.0 (inclusive), false otherwise.
 */
bool CitySensor::isSystemHealthy() const {
    if (sensorValue_ >= 0.0 && sensorValue_ <= 100.0)
    {
        return true;
    }
    return false;
}

const std::string& CitySensor::getSensorName() const 
{
    return sensorName_;
}

/**
 * Implementation of the Destructor.
 * Logs the deactivation to verify that memory is being cleared in LIFO order.
 */
CitySensor::~CitySensor() {
    std::cout << "[LOG] : MISSION COMPLETE -- DEACTIVATING " << sensorName_ << " -- MEMORY CLEARED" << std::endl;
}