/* test_readings.c: given tests for Lab 08. Two of these fail on the
 * starter code. The other two bugs have no failing test yet: that's your job
 * (tests/test_mine.c). */
#include <stdlib.h>
#include "jtest.h"
#include "readings.h"

int main(void) {
    int a[] = {1, 2, 2};
    CHECK_NEAR(reading_mean(a, 3), 1.666667, 1e-6);
    CHECK_EQ_INT(reading_max(a, 3), 2);

    int b[] = {5, 25, 30, 10};
    CHECK_EQ_INT(count_above(b, 4, 20), 2);
    return JTEST_REPORT();
}
