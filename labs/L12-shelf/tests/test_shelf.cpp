// test_shelf.cpp: given tests for Lab 12.
#include <stdexcept>
#include "jtest.h"
#include "shelf.h"

int main() {
    {
        Shelf s(2);
        CHECK(s.add(Book("A", "X", 10, 2000)));
        CHECK(s.add(Book("B", "Y", 5, 2001)));
        CHECK(!s.add(Book("C", "Z", 1, 2002)));      // full
        CHECK_EQ(s.size(), 2);
        CHECK_NEAR(s.totalValue(), 15, 1e-9);
        CHECK_EQ(s.at(1).title(), std::string("B"));
        CHECK_EQ(Shelf::liveBooks(), 2);

        Shelf t = s;                                  // deep copy
        CHECK_EQ(t.size(), 2);
        CHECK_EQ(Shelf::liveBooks(), 4);
    }
    CHECK_EQ(Shelf::liveBooks(), 0);                  // everything released
    return JTEST_REPORT();
}
