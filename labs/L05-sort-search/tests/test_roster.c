/* test_roster.c: given tests for Lab 05. */
#include "jtest.h"
#include "roster.h"

int main(void) {
    CHECK(compare_names("ada", "Bob") < 0);
    CHECK(compare_names("Zoe", "maya") > 0);
    CHECK_EQ_INT(compare_names("ADA", "ada"), 0);

    char names[4][NAME_LEN] = {"maya", "Ada", "zoe", "Kai"};
    CHECK_EQ_INT(sort_names(names, 4), 6);          /* 4 * 3 / 2 */
    CHECK_STR_EQ(names[0], "Ada");
    CHECK_STR_EQ(names[1], "Kai");
    CHECK_STR_EQ(names[2], "maya");
    CHECK_STR_EQ(names[3], "zoe");

    CHECK_EQ_INT(find_name(names, 4, "MAYA"), 2);
    CHECK_EQ_INT(find_name(names, 4, "Bob"), -1);
    return JTEST_REPORT();
}
