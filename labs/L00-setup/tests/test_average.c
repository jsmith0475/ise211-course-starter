/* test_average.c: the given tests for Lab 00. Run with: make test */
#include "jtest.h"
#include "average.h"

int main(void) {
    CHECK_NEAR(average3(3, 3, 3), 3.0, 1e-9);
    CHECK_NEAR(average3(1013, 1015, 1012), 1013.333333, 1e-6);
    CHECK_NEAR(average3(1, 2, 2), 1.666667, 1e-6);
    return JTEST_REPORT();
}
