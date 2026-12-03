// book.h: Lab 11. A Book whose rules can't be broken from outside.
//
// The invariant (true of every Book, always):
//   title and author are not empty; price >= 0; 1450 <= year <= 2027.
// Every constructor and setter either keeps it or throws std::invalid_argument
// and leaves the Book unchanged.
#ifndef BOOK_H
#define BOOK_H

#include <string>

class Book {
public:
    Book(const std::string& title, const std::string& author, double price, int year);

    const std::string& title() const;
    const std::string& author() const;
    double price() const;
    int year() const;

    void setPrice(double price);
    void setYear(int year);

    // Lower the price by percent. 0 < percent < 90, otherwise std::invalid_argument.
    void applyDiscount(double percent);

    // "The C Programming Language by Kernighan and Ritchie (1978), $45.00"
    std::string toString() const;

private:
    std::string title_;
    std::string author_;
    double price_;
    int year_;
};

#endif
