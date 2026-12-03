// test_readings.cpp: given tests for Lab 10. Testing that code throws is part of testing.
#include <sstream>
#include "jtest.h"
#include "readings.h"

int main() {
    CHECK_EQ(parse_int("412"), 412);
    CHECK_EQ(parse_int("-7"), -7);

    bool threw = false;
    try { parse_int("4O7"); } catch (const std::invalid_argument&) { threw = true; }
    CHECK(threw);

    threw = false;
    try { safe_divide(1, 0); } catch (const std::domain_error&) { threw = true; }
    CHECK(threw);
    CHECK_NEAR(safe_divide(7, 2), 3.5, 1e-9);

    threw = false;
    try { check_reading(-12); } catch (const NegativeReadingError& e) { threw = (e.value() == -12); }
    CHECK(threw);

    std::istringstream in("412\nabc\n-3\n398\n");
    ReadSummary s = read_readings(in);
    CHECK_EQ(s.good, 2);
    CHECK_EQ(s.bad_format, 1);
    CHECK_EQ(s.negative, 1);
    CHECK_EQ(s.total, 810LL);
    return JTEST_REPORT();
}
