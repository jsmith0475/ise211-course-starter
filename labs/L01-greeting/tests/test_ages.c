/* test_ages.c: the given tests for Lab 01. Run with: make test */
#include "jtest.h"
#include "ages.h"

int main(void) {
    CHECK_EQ_INT(is_valid_age(20), 1);
    CHECK_EQ_INT(is_valid_age(-3), 0);
    CHECK_EQ_INT(age_next_year(20), 21);
    CHECK_EQ_INT(seconds_lived(1), 31536000LL);
    CHECK_EQ_INT(seconds_lived(20), 630720000LL);
    CHECK_NEAR(average_age(73, 2), 36.5, 1e-9);
    return JTEST_REPORT();
}
