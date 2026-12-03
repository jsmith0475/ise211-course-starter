// book.cpp: Lab 11. Idea: invariant (what must always be true, and what guards it?).
// The private data can only change through these functions, so if each one
// keeps the invariant, no Book can ever break it.
#include <iomanip>
#include <sstream>
#include <stdexcept>
#include "book.h"

Book::Book(const std::string& title, const std::string& author, double price, int year)
    : title_(title), author_(author), price_(price), year_(year) {
    // TODO: check all four, and throw std::invalid_argument if any is wrong
}

const std::string& Book::title() const { return title_; }
const std::string& Book::author() const { return author_; }
double Book::price() const { return price_; }
int Book::year() const { return year_; }

void Book::setPrice(double price) {
    price_ = price;  // TODO: guard it
}

void Book::setYear(int year) {
    year_ = year;  // TODO: guard it
}

void Book::applyDiscount(double percent) {
    (void)percent;  // TODO
}

std::string Book::toString() const {
    return "";  // TODO: use std::ostringstream with std::fixed and std::setprecision(2)
}
