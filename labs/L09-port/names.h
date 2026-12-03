// names.h: Lab 09. Lab 04's name functions, in C++.
// Compare each promise with names.h from Lab 04: what disappeared?
#ifndef NAMES_H
#define NAMES_H

#include <string>
#include <vector>

// s without spaces at the start or end. "  Ada Lovelace " gives "Ada Lovelace".
std::string trim(const std::string& s);

// The characters of s up to the first space (or all of s). s has no leading spaces.
std::string first_word(const std::string& s);

// "Ada Lovelace" gives "Lovelace, Ada". A single word is returned as is.
std::string last_comma_first(const std::string& s);

// Change s itself to upper case. (A reference: the caller's string changes.)
void to_upper(std::string& s);

// Sort names alphabetically, ignoring case. Any correct sort is fine; std::sort is allowed.
void sort_names(std::vector<std::string>& names);

#endif
