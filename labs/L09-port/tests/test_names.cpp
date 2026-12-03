// test_names.cpp: given tests for Lab 09.
#include "jtest.h"
#include "names.h"

int main() {
    CHECK_EQ(trim("  Ada Lovelace "), std::string("Ada Lovelace"));
    CHECK_EQ(first_word("Ada Lovelace"), std::string("Ada"));
    CHECK_EQ(last_comma_first("Ada Lovelace"), std::string("Lovelace, Ada"));
    std::string s = "Ada";
    to_upper(s);
    CHECK_EQ(s, std::string("ADA"));
    std::vector<std::string> v = {"maya", "Ada", "zoe", "Kai"};
    sort_names(v);
    CHECK_EQ(v[0], std::string("Ada"));
    CHECK_EQ(v[3], std::string("zoe"));
    return JTEST_REPORT();
}
