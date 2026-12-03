/* readings.h: Lab 08. Statistics on a log of integer sensor readings.
 * These promises are correct. The code in readings.c has four bugs. */
#ifndef READINGS_H
#define READINGS_H

#include <stddef.h>

/* The mean of a[0..n-1], with the fraction kept. 0.0 if n is 0. */
double reading_mean(const int *a, size_t n);

/* The largest of a[0..n-1]. Only call it when n > 0. */
int reading_max(const int *a, size_t n);

/* How many of a[0..n-1] are strictly greater than limit. */
size_t count_above(const int *a, size_t n, int limit);

/* A new heap array holding only the readings in [lo, hi], in their original order.
 * Sets *out_n to how many there are. The caller owns the result and must free() it.
 * Returns NULL if none are in range (and sets *out_n to 0). */
int *copy_in_range(const int *a, size_t n, int lo, int hi, size_t *out_n);

#endif
