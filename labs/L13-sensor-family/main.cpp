// main.cpp: Lab 13. A greenhouse bed. You don't change this file.
#include <iostream>
#include "alarms.h"

int main() {
    // Part 1: two sensors, each used as itself.
    TemperatureSensor t("T-01", "Bed 3", 35.0);
    SoilMoistureSensor m("M-02", "Bed 3", 30.0);
    t.read(31.5);
    t.read(36.2);
    m.read(42.0);
    std::cout << t.describe() << ": last " << t.last() << ", too hot? " << (t.tooHot() ? "yes" : "no") << "\n";
    std::cout << m.describe() << ": last " << m.last() << ", too dry? " << (m.tooDry() ? "yes" : "no") << "\n";

    const Sensor& s = t;   // a TemperatureSensor seen as a plain Sensor
    std::cout << "through a Sensor&: " << s.describe() << "\n";

    // Part 2: the bed as one list of Sensor pointers.
    SensorList bed;
    auto t2 = std::make_unique<TemperatureSensor>("T-04", "Bed 4", 35.0);
    t2->read(36.2);
    auto m2 = std::make_unique<SoilMoistureSensor>("M-05", "Bed 4", 30.0);
    m2->read(42.0);
    bed.push_back(std::move(t2));
    bed.push_back(std::move(m2));
    for (const auto& p : bed) std::cout << p->describe() << "\n";
    std::cout << count_in_alarm(bed) << " in alarm\n";
    for (const std::string& line : alarm_report(bed)) std::cout << line << "\n";
    return 0;
}
