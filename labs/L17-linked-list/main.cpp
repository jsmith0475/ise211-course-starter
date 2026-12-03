// main.cpp: Lab 17. A day of hourly readings in a list. You don't change this file.
#include <iostream>
#include "reading_list.h"

int main() {
    ReadingList day;
    for (int r : {410, 405, 399, 402}) day.push_back(r);
    day.push_front(415);
    std::cout << day.to_string() << " (" << day.size() << " readings)\n";
    day.remove_first(399);
    std::cout << "after removing 399: " << day.to_string() << "\n";

    ReadingList sorted;
    for (int r : {402, 399, 415, 405}) sorted.insert_sorted(r);
    std::cout << "sorted: " << sorted.to_string() << ", third is " << sorted.at(2) << "\n";
    return 0;
}
