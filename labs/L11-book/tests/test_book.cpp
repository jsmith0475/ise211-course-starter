// test_book.cpp: given tests for Lab 11.
#include "jtest.h"
#include "book.h"
#include <stdexcept>

template <typename F>
static bool throws_invalid(F f) {
    try { f(); } catch (const std::invalid_argument&) { return true; }
    return false;
}

int main() {
    Book b("The C Programming Language", "Kernighan and Ritchie", 45.0, 1978);
    CHECK_EQ(b.toString(), std::string("The C Programming Language by Kernighan and Ritchie (1978), $45.00"));

    b.applyDiscount(20);
    CHECK_NEAR(b.price(), 36.0, 1e-9);

    CHECK(throws_invalid([&] { b.setPrice(-5); }));
    CHECK_NEAR(b.price(), 36.0, 1e-9);                 // unchanged after a refused change

    CHECK(throws_invalid([] { Book x("", "A", 1, 2000); }));
    CHECK(throws_invalid([] { Book x("T", "A", 1, 1200); }));
    return JTEST_REPORT();
}
