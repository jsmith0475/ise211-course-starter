/* main.c: Lab 06. A tour of the functions, with addresses printed so you
 * can match them to your memory diagram. You don't change this file. */
#include <stdio.h>
#include "pointers.h"

int main(void) {
    int x = 3, y = 8;
    printf("x is at %p, y is at %p\n", (void *)&x, (void *)&y);
    swap_ints(&x, &y);
    printf("after swap_ints(&x, &y): x = %d, y = %d\n", x, y);

    int readings[] = {12, 7, 31, 5, 19};
    size_t n = sizeof readings / sizeof readings[0];
    int lo, hi;
    printf("sum = %ld\n", sum_readings(readings, n));
    if (min_max(readings, n, &lo, &hi)) printf("min = %d, max = %d\n", lo, hi);
    const int *p = first_above(readings, n, 20);
    if (p != NULL) printf("first above 20: %d, at index %td\n", *p, p - readings);

    double tenths[] = {215, 198, 240};
    scale(tenths, 3, 0.1);
    printf("scaled: %.1f %.1f %.1f\n", tenths[0], tenths[1], tenths[2]);
    return 0;
}
