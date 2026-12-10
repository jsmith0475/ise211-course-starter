// test_list.cpp: given tests for Lab 16.
#include <stdexcept>
#include "jtest.h"
#include "reading_list.h"

int main() {
    ReadingList l;
    CHECK_EQ(l.to_string(), std::string("[]"));
    l.push_back(2);
    l.push_back(3);
    l.push_front(1);
    CHECK_EQ(l.to_string(), std::string("[1, 2, 3]"));
    CHECK_EQ(l.size(), 3);
    CHECK_EQ(l.at(2), 3);
    CHECK(l.contains(2));
    CHECK(l.remove_first(2));
    CHECK_EQ(l.to_string(), std::string("[1, 3]"));

    ReadingList s;
    for (int v : {5, 1, 4}) s.insert_sorted(v);
    CHECK_EQ(s.to_string(), std::string("[1, 4, 5]"));
    return JTEST_REPORT();
}
