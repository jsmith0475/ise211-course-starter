// test_alarms.cpp: given tests for Lab 13, Part 2.
#include "jtest.h"
#include "alarms.h"

int main() {
    SensorList bed;
    auto t = std::make_unique<TemperatureSensor>("T-01", "Bed 3", 35.0);
    t->read(36.2);
    auto m = std::make_unique<SoilMoistureSensor>("M-02", "Bed 3", 30.0);
    m->read(42.0);
    bed.push_back(std::move(t));
    bed.push_back(std::move(m));

    // Through a Sensor pointer, the object's own describe and kind run.
    CHECK_EQ(bed[0]->describe(), std::string("T-01 at Bed 3 (temperature, max 35.0 C)"));
    CHECK_EQ(bed[1]->kind(), std::string("soil moisture"));
    CHECK_EQ(count_in_alarm(bed), 1);
    std::vector<std::string> r = alarm_report(bed);
    CHECK_EQ(r.size(), size_t(1));
    if (!r.empty()) CHECK_EQ(r[0], std::string("T-01 at Bed 3 (temperature, max 35.0 C): ALARM"));
    return JTEST_REPORT();   // bed is destroyed here, through Sensor pointers
}
