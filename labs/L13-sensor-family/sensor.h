// sensor.h: Lab 13. A family of greenhouse sensors, used through one interface.
//
//   Sensor                      what every sensor has: an id, a location, its readings
//   ├── TemperatureSensor       is-a Sensor, plus a maximum temperature
//   └── SoilMoistureSensor      is-a Sensor, plus a minimum moisture
//
// Part 1 (Session 15): the classes are given. Write the function bodies in sensor.cpp.
// Part 2 (Session 16): make the family polymorphic. Look for the four TODO(virtual) marks.
#ifndef SENSOR_H
#define SENSOR_H

#include <string>

class Sensor {
public:
    // id must not be empty: std::invalid_argument.
    Sensor(const std::string& id, const std::string& location);
    // TODO(virtual) 1: a virtual destructor. Without it, deleting a TemperatureSensor
    //                  through a Sensor pointer doesn't run the right destructor.

    const std::string& id() const;
    const std::string& location() const;
    double last() const;       // the most recent reading; 0 if there are none
    int readings() const;      // how many readings so far

    // "T-01 at Bed 3"
    // TODO(virtual) 2: make describe virtual, so the object's real class decides.
    std::string describe() const;

    // TODO(virtual) 3: make these two pure virtual (= 0): every real sensor must say
    //                  what kind it is and when it's in alarm. Then delete their
    //                  bodies from sensor.cpp.
    std::string kind() const;     // "temperature", "soil moisture", ...
    bool inAlarm() const;

protected:
    // Only Sensor and the classes derived from it can record a reading.
    void record(double value);

private:
    std::string id_;
    std::string location_;
    double last_ = 0;
    int count_ = 0;
};

// TODO(virtual) 4: mark each derived describe, kind and inAlarm with `override`.
class TemperatureSensor : public Sensor {
public:
    TemperatureSensor(const std::string& id, const std::string& location, double max_celsius);
    void read(double celsius);          // record it
    bool tooHot() const;                // last reading above the maximum (needs at least one reading)
    // "T-01 at Bed 3 (temperature, max 35.0 C)"
    std::string describe() const;
    std::string kind() const;           // "temperature"
    bool inAlarm() const;               // tooHot()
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
    std::string kind() const;           // "soil moisture"
    bool inAlarm() const;               // tooDry()
private:
    double min_percent_;
};

#endif
