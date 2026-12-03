// main.cpp: Lab 10. Reads a readings file and reports. You don't change this file.
// Run: make run   (reads data/soil.txt)   or   ./readings < other_file.txt
#include <fstream>
#include <iostream>
#include "readings.h"

int main(int argc, char* argv[]) {
    std::ifstream file(argc > 1 ? argv[1] : "data/soil.txt");
    if (!file) {
        std::cerr << "Can't open the readings file.\n";
        return 1;
    }
    ReadSummary s = read_readings(file);
    std::cout << s.good << " good, " << s.bad_format << " badly formatted, "
              << s.negative << " negative\n";
    try {
        std::cout << "mean of good readings: " << safe_divide(static_cast<double>(s.total), s.good) << "\n";
    } catch (const std::domain_error& e) {
        std::cout << "no good readings, so no mean (" << e.what() << ")\n";
    }
    return 0;
}
