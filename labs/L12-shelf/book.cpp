// book.cpp: the Lab 11 reference Book, given for Lab 12. Idea: invariant.
#include <iomanip>
#include <sstream>
#include <stdexcept>
#include "book.h"

static void require(bool ok, const std::string& why) {
    if (!ok) throw std::invalid_argument(why);
}

Book::Book(const std::string& title, const std::string& author, double price, int year)
    : title_(title), author_(author), price_(price), year_(year) {
    require(!title.empty(), "title must not be empty");
    require(!author.empty(), "author must not be empty");
    require(price >= 0, "price must be 0 or more");
    require(year >= 1450 && year <= 2027, "year must be 1450 to 2027");
}

const std::string& Book::title() const { return title_; }
const std::string& Book::author() const { return author_; }
double Book::price() const { return price_; }
int Book::year() const { return year_; }

void Book::setPrice(double price) {
    require(price >= 0, "price must be 0 or more");   // check first, then change
    price_ = price;
}

void Book::setYear(int year) {
    require(year >= 1450 && year <= 2027, "year must be 1450 to 2027");
    year_ = year;
}

void Book::applyDiscount(double percent) {
    require(percent > 0 && percent < 90, "discount must be more than 0% and less than 90%");
    price_ = price_ * (100 - percent) / 100;
}

std::string Book::toString() const {
    std::ostringstream os;
    os << title_ << " by " << author_ << " (" << year_ << "), $" << std::fixed << std::setprecision(2) << price_;
    return os.str();
}
