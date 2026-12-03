/* history.h: Lab 03. A history of the last HISTORY_MAX results.
 * How it's stored is hidden in history.c; callers only see these functions. */
#ifndef HISTORY_H
#define HISTORY_H

#define HISTORY_MAX 5

/* Store a result. If HISTORY_MAX results are stored, the oldest is dropped first. */
void history_push(double result);

/* Remove the most recent result. Returns 1 if one was removed, 0 if history was empty. */
int history_undo(void);

/* How many results are stored (0 to HISTORY_MAX). */
int history_count(void);

/* The i-th stored result; 0 is the oldest. Only valid for 0 <= i < history_count(). */
double history_get(int i);

/* Remove every result. */
void history_clear(void);

#endif
