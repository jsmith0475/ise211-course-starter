// main.cpp: Lab 13. Two sensors in one bed. You don't change this file.
#include <iostream>
#include "sensor.h"

int main() {
    TemperatureSensor t("T-01", "Bed 3", 35.0);
    SoilMoistureSensor m("M-02", "Bed 3", 30.0);
    t.read(31.5);
    t.read(36.2);
    m.read(42.0);
    std::cout << t.describe() << ": last " << t.last() << ", too hot? " << (t.tooHot() ? "yes" : "no") << "\n";
    std::cout << m.describe() << ": last " << m.last() << ", too dry? " << (m.tooDry() ? "yes" : "no") << "\n";

    const Sensor& s = t;   // a TemperatureSensor seen as a plain Sensor
    std::cout << "through a Sensor&: " << s.describe() << "\n";
    return 0;
}
