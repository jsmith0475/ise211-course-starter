// readings.h: Lab 10. Reading sensor values from text, where some lines are bad.
#ifndef READINGS_H
#define READINGS_H

#include <istream>
#include <stdexcept>
#include <string>

// Thrown by check_reading for a reading below zero. Given; you only throw and catch it.
class NegativeReadingError : public std::runtime_error {
public:
    explicit NegativeReadingError(int value)
        : std::runtime_error("negative reading: " + std::to_string(value)), value_(value) {}
    int value() const { return value_; }
private:
    int value_;
};

// The whole of s as an int. An optional '-' then one or more digits, nothing else
// (no spaces, no "12abc", no ""). Throws std::invalid_argument if s isn't in that form,
// and std::out_of_range if it is but doesn't fit in an int.
int parse_int(const std::string& s);

// a / b. Throws std::domain_error if b is 0.
double safe_divide(double a, double b);

// Returns v unchanged if v >= 0. Throws NegativeReadingError if v < 0.
int check_reading(int v);

struct ReadSummary {
    int good = 0;          // lines that parsed and passed check_reading
    int bad_format = 0;    // lines parse_int rejected (either exception)
    int negative = 0;      // lines check_reading rejected
    long long total = 0;   // sum of the good readings
};

// Read `in` one line at a time. Each line is parse_int'ed, then check_reading'ed.
// A bad line is counted and skipped; it never stops the reading. Empty lines are skipped
// without counting.
ReadSummary read_readings(std::istream& in);

#endif
