// test_readings.cpp: given tests for Lab 14. A std::istringstream is a stream
// made from a string: tests can "read a file" without a file.
#include <sstream>
#include "jtest.h"
#include "readings.h"

int main() {
    std::istringstream in(
        "timestamp,location,type,value\n"
        "2027-02-15T08:00,Bed 3,temperature,18.5\n"
        "2027-02-15T09:00,Bed 3,temperature,21.5\n"
        "2027-02-15T09:00,Bed 3,humidity,abc\n");
    LoadResult r = load_readings(in);
    CHECK_EQ(r.readings.size(), size_t(2));
    CHECK_EQ(r.skipped, 1);
    if (r.readings.size() == 2) {
        CHECK_EQ(r.readings[0].location, std::string("Bed 3"));
        CHECK_NEAR(r.readings[1].value, 21.5, 1e-9);
    }
    std::ostringstream out;
    write_summary(out, r.readings);
    CHECK_EQ(out.str(), std::string("temperature: 2 readings, mean 20.00\n"));
    return JTEST_REPORT();
}
