/* test_calc.c: given tests for calc.c. Each test calls one function directly;
 * no typing, no menu. That's what splitting the program into functions buys you. */
#include "jtest.h"
#include "calc.h"

int main(void) {
    CHECK_EQ_INT(calc_is_operation(1), 1);
    CHECK_EQ_INT(calc_is_operation(7), 0);
    CHECK_EQ_INT(calc_is_valid(4, 0.0), 0);
    CHECK_EQ_INT(calc_is_valid(4, 2.0), 1);
    CHECK_NEAR(calc_apply(1, 2, 3), 5, 1e-9);
    CHECK_NEAR(calc_apply(2, 10, 4), 6, 1e-9);
    CHECK_NEAR(calc_apply(3, 2.5, 4), 10, 1e-9);
    CHECK_NEAR(calc_apply(4, 7, 2), 3.5, 1e-9);
    CHECK_NEAR(calc_apply(5, 7, 2), 1, 1e-9);
    CHECK_NEAR(calc_apply(6, 2, 10), 1024, 1e-9);
    return JTEST_REPORT();
}
