// main.cpp: Lab 15. Reads a CSV file of readings and writes a summary to the
// screen and to summary.txt. You don't change this file.
// Run: make run   or   ./summarize data/other.csv
#include <fstream>
#include <iostream>
#include "readings.h"

int main(int argc, char* argv[]) {
    const char* path = argc > 1 ? argv[1] : "data/readings.csv";
    std::ifstream in(path);
    if (!in) {
        std::cerr << "Can't open " << path << "\n";
        return 1;
    }
    LoadResult r = load_readings(in);
    std::cout << r.readings.size() << " readings loaded, " << r.skipped << " lines skipped\n";
    write_summary(std::cout, r.readings);

    std::ofstream out("summary.txt");
    write_summary(out, r.readings);
    std::cout << "(also written to summary.txt)\n";
    return 0;
}
