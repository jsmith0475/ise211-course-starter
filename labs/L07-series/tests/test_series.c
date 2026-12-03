/* test_series.c: given tests for Lab 07. */
#include "jtest.h"
#include "series.h"

int main(void) {
    Series *s = series_create();
    CHECK(s != NULL);
    if (s == NULL) return JTEST_REPORT();
    CHECK_EQ_INT(s->count, 0);
    CHECK_EQ_INT(s->capacity, SERIES_START_CAPACITY);

    CHECK_EQ_INT(series_add(s, 20.5), 1);
    CHECK_EQ_INT(series_add(s, 22.5), 1);
    CHECK_EQ_INT(s->count, 2);
    CHECK_NEAR(series_mean(s), 21.5, 1e-9);
    CHECK_NEAR(series_max(s), 22.5, 1e-9);

    for (int i = 0; i < 3; i++) series_add(s, 10.0);   /* 5 readings: must grow once */
    CHECK_EQ_INT(s->count, 5);
    CHECK_EQ_INT(s->capacity, 8);
    CHECK_EQ_INT(s->grows, 1);
    series_destroy(s);
    return JTEST_REPORT();
}
