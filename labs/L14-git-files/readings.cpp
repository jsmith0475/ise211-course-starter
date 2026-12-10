// readings.cpp: Lab 14. Idea: interface (a file format is a promise between programs).
#include <iomanip>
#include <map>
#include <sstream>
#include "readings.h"

LoadResult load_readings(std::istream& in) {
    LoadResult result;
    std::string line;
    while (std::getline(in, line)) {
        // TODO: header, empty lines, split on commas, check, convert, store or skip
    }
    return result;
}

void write_summary(std::ostream& out, const std::vector<Reading>& readings) {
    (void)out;
    (void)readings;
    // TODO: a std::map<std::string, ...> keeps types in alphabetical order for you
}
