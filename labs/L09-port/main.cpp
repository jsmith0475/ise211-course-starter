// main.cpp: Lab 09. Reads names, one per line, then prints them filed and sorted.
// You don't change this file. Compare it with Lab 04's main.c.
#include <iostream>
#include <string>
#include <vector>
#include "names.h"

int main() {
    std::vector<std::string> filed;
    std::string line;
    std::cout << "Type a name per line (Ctrl-D to stop).\n";
    while (std::getline(std::cin, line)) {
        std::string name = trim(line);
        if (name.empty()) continue;
        filed.push_back(last_comma_first(name));
    }
    sort_names(filed);
    for (std::string& f : filed) {
        std::string shout = f;
        to_upper(shout);
        std::cout << f << "    (" << shout << ")\n";
    }
    return 0;
}
