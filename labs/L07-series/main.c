/* main.c: Lab 07. Reads temperatures until end of input, then summarizes.
 * You don't change this file. Try: make run, type numbers, press Ctrl-D. */
#include <stdio.h>
#include "series.h"

int main(void) {
    Series *s = series_create();
    if (s == NULL) return 1;
    double v;
    while (scanf("%lf", &v) == 1) {
        if (!series_add(s, v)) { printf("Out of memory.\n"); break; }
    }
    printf("%zu readings, capacity %zu, grew %zu times\n", s->count, s->capacity, s->grows);
    if (s->count > 0) printf("mean %.2f, max %.2f\n", series_mean(s), series_max(s));
    series_destroy(s);
    return 0;
}
