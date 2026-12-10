// test_sensor.cpp: given tests for Lab 13, Part 1 (and the Sensor& line, fixed in Part 2).
#include <stdexcept>
#include "jtest.h"
#include "sensor.h"

int main() {
    TemperatureSensor t("T-01", "Bed 3", 35.0);
    CHECK_EQ(t.describe(), std::string("T-01 at Bed 3 (temperature, max 35.0 C)"));
    t.read(36.2);
    CHECK(t.tooHot());
    CHECK_EQ(t.readings(), 1);

    SoilMoistureSensor m("M-02", "Bed 3", 30.0);
    CHECK_EQ(m.describe(), std::string("M-02 at Bed 3 (soil moisture, min 30.0 %)"));
    m.read(25);
    CHECK(m.tooDry());

    const Sensor& s = t;
    CHECK_EQ(s.describe(), std::string("T-01 at Bed 3 (temperature, max 35.0 C)"));   // passes after Part 2
    return JTEST_REPORT();
}
