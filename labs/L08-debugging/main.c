/* main.c: Lab 08. Summarizes one day of greenhouse temperature readings. */
#include <stdio.h>
#include <stdlib.h>
#include "readings.h"

int main(void) {
    int day[] = {-3, -1, 2, 8, 15, 21, 24, 19, 11, 4};
    size_t n = sizeof day / sizeof day[0];
    size_t k;
    printf("mean %.2f, max %d, above 20: %zu\n", reading_mean(day, n), reading_max(day, n),
           count_above(day, n, 20));
    int *ok = copy_in_range(day, n, 0, 20, &k);
    printf("%zu readings in [0, 20]:", k);
    for (size_t i = 0; i < k; i++) printf(" %d", ok[i]);
    printf("\n");
    free(ok);
    return 0;
}
