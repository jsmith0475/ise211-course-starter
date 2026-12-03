// sensor.h: Lab 13. A family of greenhouse sensors.
//
//   Sensor                      what every sensor has: an id, a location, its readings
//   ├── TemperatureSensor       is-a Sensor, plus a maximum temperature
//   └── SoilMoistureSensor      is-a Sensor, plus a minimum moisture
//
// The classes are given. You write the function bodies in sensor.cpp.
#ifndef SENSOR_H
#define SENSOR_H

#include <string>

class Sensor {
public:
    // id must not be empty: std::invalid_argument.
    Sensor(const std::string& id, const std::string& location);

    const std::string& id() const;
    const std::string& location() const;
    double last() const;       // the most recent reading; 0 if there are none
    int readings() const;      // how many readings so far

    // "T-01 at Bed 3"
    std::string describe() const;

protected:
    // Only Sensor and the classes derived from it can record a reading.
    void record(double value);

private:
    std::string id_;
    std::string location_;
    double last_ = 0;
    int count_ = 0;
};

class TemperatureSensor : public Sensor {
public:
    TemperatureSensor(const std::string& id, const std::string& location, double max_celsius);
    void read(double celsius);          // record it
    bool tooHot() const;                // last reading above the maximum (needs at least one reading)
    // "T-01 at Bed 3 (temperature, max 35.0 C)"
    std::string describe() const;
private:
    double max_celsius_;
};

class SoilMoistureSensor : public Sensor {
public:
    SoilMoistureSensor(const std::string& id, const std::string& location, double min_percent);
    void read(double percent);          // 0 to 100, otherwise std::invalid_argument and nothing recorded
    bool tooDry() const;                // last reading below the minimum (needs at least one reading)
    // "M-02 at Bed 3 (soil moisture, min 30.0 %)"
    std::string describe() const;
private:
    double min_percent_;
};

#endif
