// readings.cpp: Lab 10. Idea: unspecified cases (what happens where the rules are silent?).
// Every function here decides what happens with bad input, and says so with an exception.
#include <climits>
#include <sstream>
#include "readings.h"

int parse_int(const std::string& s) {
    (void)s;
    return 0;  // TODO: check the form yourself, then convert carefully
}

double safe_divide(double a, double b) {
    (void)b;
    return a;  // TODO
}

int check_reading(int v) {
    return v;  // TODO
}

ReadSummary read_readings(std::istream& in) {
    ReadSummary sum;
    std::string line;
    while (std::getline(in, line)) {
        // TODO: skip empty lines; try parse_int and check_reading;
        //       catch each kind of exception and count it.
    }
    return sum;
}
