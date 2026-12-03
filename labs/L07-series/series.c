/* series.c: Lab 07. Ideas: ownership and finite resource.
 * Every malloc has exactly one owner who frees it. Here, the Series owns
 * its values array, and the caller owns the Series. */
#include <stdlib.h>
#include "series.h"

Series *series_create(void) {
    return NULL;  /* TODO: malloc a Series, then malloc its values array */
}

int series_add(Series *s, double value) {
    (void)s;
    (void)value;
    return 0;  /* TODO: grow with realloc when full; count grows */
}

double series_mean(const Series *s) {
    (void)s;
    return 0.0;  /* TODO */
}

double series_max(const Series *s) {
    (void)s;
    return 0.0;  /* TODO */
}

void series_destroy(Series *s) {
    (void)s;
    /* TODO: free in the right order */
}
