/* test_pointers.c: given tests for Lab 06. */
#include "jtest.h"
#include "pointers.h"

int main(void) {
    int x = 3, y = 8;
    swap_ints(&x, &y);
    CHECK_EQ_INT(x, 8);
    CHECK_EQ_INT(y, 3);

    int r[] = {12, 7, 31, 5, 19};
    CHECK_EQ_INT(sum_readings(r, 5), 74);

    int lo = 0, hi = 0;
    CHECK_EQ_INT(min_max(r, 5, &lo, &hi), 1);
    CHECK_EQ_INT(lo, 5);
    CHECK_EQ_INT(hi, 31);

    double d[] = {215, 198};
    scale(d, 2, 0.1);
    CHECK_NEAR(d[0], 21.5, 1e-9);
    CHECK_NEAR(d[1], 19.8, 1e-9);

    CHECK(first_above(r, 5, 20) == &r[2]);
    return JTEST_REPORT();
}
