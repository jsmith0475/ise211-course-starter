/* readings.c: Lab 08. Idea: debugging (what would show that I'm wrong?).
 *
 * This file compiles, and the program runs and prints numbers that look
 * plausible. It has FOUR bugs. Don't read the code looking for them first.
 * Follow the README: a failing test, a hypothesis, a check, then a fix.
 */
#include <stdlib.h>
#include "readings.h"

double reading_mean(const int *a, size_t n) {
    if (n == 0) return 0.0;
    int total = 0;
    for (size_t i = 0; i < n; i++) total += a[i];
    return total / n;
}

int reading_max(const int *a, size_t n) {
    int m = 0;
    for (size_t i = 0; i < n; i++) {
        if (a[i] > m) m = a[i];
    }
    return m;
}

size_t count_above(const int *a, size_t n, int limit) {
    size_t count = 0;
    for (size_t i = 0; i <= n; i++) {
        if (a[i] > limit) count++;
    }
    return count;
}

int *copy_in_range(const int *a, size_t n, int lo, int hi, size_t *out_n) {
    int *tmp = malloc(n * sizeof *tmp);
    size_t k = 0;
    for (size_t i = 0; i < n; i++) {
        if (a[i] >= lo && a[i] <= hi) tmp[k++] = a[i];
    }
    *out_n = k;
    if (k == 0) return NULL;
    int *result = malloc(k * sizeof *result);
    for (size_t i = 0; i < k; i++) result[i] = tmp[i];
    return result;
}
