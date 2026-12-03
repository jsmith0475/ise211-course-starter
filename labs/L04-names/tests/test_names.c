/* test_names.c: given tests for Lab 04. */
#include "jtest.h"
#include "names.h"

int main(void) {
    CHECK_EQ_INT(name_length("Ada"), 3);
    CHECK_EQ_INT(name_length(""), 0);
    CHECK_EQ_INT(count_char("Grace Brewster Hopper", ' '), 2);

    char a[] = "  Ada Lovelace ";
    trim(a);
    CHECK_STR_EQ(a, "Ada Lovelace");

    char w[10];
    CHECK_EQ_INT(first_word("Ada Lovelace", w, sizeof w), 1);
    CHECK_STR_EQ(w, "Ada");

    char f[40];
    CHECK_EQ_INT(last_comma_first("Ada Lovelace", f, sizeof f), 1);
    CHECK_STR_EQ(f, "Lovelace, Ada");
    return JTEST_REPORT();
}
