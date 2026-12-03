// readings.h: Lab 15. Loading sensor readings from a CSV file and summarizing them.
#ifndef READINGS_H
#define READINGS_H

#include <istream>
#include <ostream>
#include <string>
#include <vector>

struct Reading {
    std::string timestamp;   // e.g. "2027-02-15T08:00"
    std::string location;    // e.g. "Bed 3"
    std::string type;        // e.g. "temperature"
    double value;
};

struct LoadResult {
    std::vector<Reading> readings;
    int skipped = 0;         // malformed lines that were skipped
};

// Read CSV lines of the form  timestamp,location,type,value
// - A first line that starts with "timestamp" is a header: skip it, don't count it.
// - Empty lines: skip, don't count.
// - A line is malformed if it doesn't have exactly 4 fields, if any of the first
//   three is empty, or if the value isn't a number
//   (std::stod must use every character of it). Skip it and count it in `skipped`.
// - A line may end in "\r\n" (saved on Windows): treat it like "\n".
LoadResult load_readings(std::istream& in);

// For each type, in alphabetical order, one line:
//   "<type>: <count> readings, mean <mean with 2 decimals>"
// Nothing at all for an empty list.
void write_summary(std::ostream& out, const std::vector<Reading>& readings);

#endif
