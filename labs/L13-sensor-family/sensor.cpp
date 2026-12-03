// sensor.cpp: Lab 13. Idea: modeling (what are the parts, and how do they relate?).
#include <iomanip>
#include <sstream>
#include <stdexcept>
#include "sensor.h"

Sensor::Sensor(const std::string& id, const std::string& location) : id_(id), location_(location) {
    // TODO: refuse an empty id
}

const std::string& Sensor::id() const { return id_; }
const std::string& Sensor::location() const { return location_; }
double Sensor::last() const { return last_; }
int Sensor::readings() const { return count_; }

std::string Sensor::describe() const { return ""; }  // TODO

void Sensor::record(double value) {
    (void)value;  // TODO
}

// TODO: a helper that formats a double with one decimal place

TemperatureSensor::TemperatureSensor(const std::string& id, const std::string& location, double max_celsius)
    : Sensor(id, location), max_celsius_(max_celsius) {}   // the base part is built first

void TemperatureSensor::read(double celsius) { (void)celsius; }  // TODO

bool TemperatureSensor::tooHot() const { return false; }  // TODO

std::string TemperatureSensor::describe() const { return ""; }  // TODO: reuse Sensor::describe()

SoilMoistureSensor::SoilMoistureSensor(const std::string& id, const std::string& location, double min_percent)
    : Sensor(id, location), min_percent_(min_percent) {
    // TODO: write the initializer list like TemperatureSensor's
}

void SoilMoistureSensor::read(double percent) { (void)percent; }  // TODO

bool SoilMoistureSensor::tooDry() const { return false; }  // TODO

std::string SoilMoistureSensor::describe() const { return ""; }  // TODO
