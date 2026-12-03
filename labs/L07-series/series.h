/* series.h: Lab 07. A series of readings that grows as you add to it.
 * The caller owns a Series from series_create until series_destroy. */
#ifndef SERIES_H
#define SERIES_H

#include <stddef.h>

#define SERIES_START_CAPACITY 4

typedef struct {
    double *values;     /* heap array with room for `capacity` readings */
    size_t count;       /* how many are in use */
    size_t capacity;    /* how many fit before it must grow */
    size_t grows;       /* how many times it has grown (for the count question) */
} Series;

/* A new, empty series with room for SERIES_START_CAPACITY readings.
 * Returns NULL if memory runs out. The caller must pass it to series_destroy. */
Series *series_create(void);

/* Add one reading. If the series is full, double its capacity first.
 * Returns 1 on success, 0 if memory ran out (the series is unchanged). */
int series_add(Series *s, double value);

/* Mean of the readings; 0.0 if there are none. */
double series_mean(const Series *s);

/* Largest reading. Only call it when s->count > 0. */
double series_max(const Series *s);

/* Free everything the series owns, then the series itself. series_destroy(NULL) does nothing. */
void series_destroy(Series *s);

#endif
