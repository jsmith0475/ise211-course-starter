// main.cpp: Lab 14. A greenhouse bed, as a list of Sensor pointers.
#include <iostream>
#include "alarms.h"

int main() {
    SensorList bed;
    auto t = std::make_unique<TemperatureSensor>("T-01", "Bed 3", 35.0);
    t->read(36.2);
    auto m = std::make_unique<SoilMoistureSensor>("M-02", "Bed 3", 30.0);
    m->read(42.0);
    bed.push_back(std::move(t));
    bed.push_back(std::move(m));

    for (const auto& s : bed) std::cout << s->describe() << "\n";
    std::cout << count_in_alarm(bed) << " in alarm\n";
    for (const std::string& line : alarm_report(bed)) std::cout << line << "\n";
    return 0;
}
