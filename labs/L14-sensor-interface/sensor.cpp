// sensor.cpp: Lab 14. Idea: modeling. (Lab 13's solution, plus kind and inAlarm.)
#include <iomanip>
#include <sstream>
#include <stdexcept>
#include "sensor.h"

Sensor::Sensor(const std::string& id, const std::string& location) : id_(id), location_(location) {
    if (id.empty()) throw std::invalid_argument("a sensor needs an id");
}

const std::string& Sensor::id() const { return id_; }
const std::string& Sensor::location() const { return location_; }
double Sensor::last() const { return last_; }
int Sensor::readings() const { return count_; }

std::string Sensor::describe() const { return id_ + " at " + location_; }

// TODO(virtual) 3: delete these two bodies once kind and inAlarm are pure virtual.
std::string Sensor::kind() const { return "sensor"; }
bool Sensor::inAlarm() const { return false; }

void Sensor::record(double value) {
    last_ = value;
    count_++;
}

static std::string one_decimal(double x) {
    std::ostringstream os;
    os << std::fixed << std::setprecision(1) << x;
    return os.str();
}

TemperatureSensor::TemperatureSensor(const std::string& id, const std::string& location, double max_celsius)
    : Sensor(id, location), max_celsius_(max_celsius) {}

void TemperatureSensor::read(double celsius) { record(celsius); }

bool TemperatureSensor::tooHot() const { return readings() > 0 && last() > max_celsius_; }

std::string TemperatureSensor::describe() const {
    return Sensor::describe() + " (temperature, max " + one_decimal(max_celsius_) + " C)";
}

SoilMoistureSensor::SoilMoistureSensor(const std::string& id, const std::string& location, double min_percent)
    : Sensor(id, location), min_percent_(min_percent) {}

void SoilMoistureSensor::read(double percent) {
    if (percent < 0 || percent > 100) throw std::invalid_argument("moisture must be 0 to 100 percent");
    record(percent);
}

bool SoilMoistureSensor::tooDry() const { return readings() > 0 && last() < min_percent_; }

std::string SoilMoistureSensor::describe() const {
    return Sensor::describe() + " (soil moisture, min " + one_decimal(min_percent_) + " %)";
}

std::string TemperatureSensor::kind() const { return "temperature"; }
bool TemperatureSensor::inAlarm() const { return tooHot(); }
std::string SoilMoistureSensor::kind() const { return "soil moisture"; }
bool SoilMoistureSensor::inAlarm() const { return tooDry(); }

// TODO(virtual) 5: HumiditySensor's functions.
