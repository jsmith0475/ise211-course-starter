// sensor.h: Lab 14. The same family, now used through Sensor pointers.
//
// Your job in this file: make it polymorphic. Look for the five TODO(virtual) marks.
#ifndef SENSOR_H
#define SENSOR_H

#include <string>

class Sensor {
public:
    Sensor(const std::string& id, const std::string& location);
    // TODO(virtual) 1: a virtual destructor. Without it, deleting a TemperatureSensor
    //                  through a Sensor pointer doesn't run the right destructor.

    const std::string& id() const;
    const std::string& location() const;
    double last() const;
    int readings() const;

    // TODO(virtual) 2: make describe virtual, so the object's real class decides.
    std::string describe() const;

    // TODO(virtual) 3: make these two pure virtual (= 0): every real sensor must say
    //                  what kind it is and when it's in alarm. Then delete their
    //                  bodies from sensor.cpp.
    std::string kind() const;     // "temperature", "soil moisture", ...
    bool inAlarm() const;

protected:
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
    void read(double celsius);
    bool tooHot() const;
    std::string describe() const;
    std::string kind() const;
    bool inAlarm() const;          // tooHot()
private:
    double max_celsius_;
};

class SoilMoistureSensor : public Sensor {
public:
    SoilMoistureSensor(const std::string& id, const std::string& location, double min_percent);
    void read(double percent);
    bool tooDry() const;
    std::string describe() const;
    std::string kind() const;
    bool inAlarm() const;          // tooDry()
private:
    double min_percent_;
};

// TODO(virtual) 5: add class HumiditySensor (see the README for its promises).

#endif
