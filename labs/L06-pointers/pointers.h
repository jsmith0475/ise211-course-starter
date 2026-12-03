/* pointers.h: Lab 06. Functions that reach the caller's variables through pointers. */
#ifndef POINTERS_H
#define POINTERS_H

#include <stddef.h>

/* Exchange the values *a and *b. */
void swap_ints(int *a, int *b);

/* Sum of a[0..n-1]. Walk the array with a pointer (p++), not with a[i]. 0 if n is 0. */
long sum_readings(const int *a, size_t n);

/* Put the smallest and largest of a[0..n-1] into *min and *max.
 * Returns 1 on success. If n is 0, leaves *min and *max unchanged and returns 0. */
int min_max(const int *a, size_t n, int *min, int *max);

/* Multiply every a[i] by factor, in place (unit conversion: e.g. 0.1 to turn tenths into units). */
void scale(double *a, size_t n, double factor);

/* Returns a pointer to the first element of a[0..n-1] greater than limit, or NULL if none. */
const int *first_above(const int *a, size_t n, int limit);

#endif
