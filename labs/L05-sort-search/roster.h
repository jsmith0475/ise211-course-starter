/* roster.h: Lab 05. Sorting and searching names, and counting the work. */
#ifndef ROSTER_H
#define ROSTER_H

#define NAME_LEN 32   /* room for 31 characters and the '\0' */

/* Compare two names, ignoring upper and lower case.
 * Negative if a comes first, 0 if they're equal, positive if b comes first.
 * compare_names("ada", "Bob") < 0; compare_names("ADA", "ada") == 0. */
int compare_names(const char *a, const char *b);

/* Sort names[0..n-1] alphabetically (ignoring case) with bubble sort.
 * Make every pass over the array (no early exit), so the count is predictable.
 * Returns the number of times compare_names was called. */
long sort_names(char names[][NAME_LEN], int n);

/* Binary search for target in sorted names[0..n-1], ignoring case.
 * Returns its index, or -1 if it isn't there. */
int find_name(char names[][NAME_LEN], int n, const char *target);

/* The number of compare_names calls made by the most recent find_name. */
long last_search_compares(void);

#endif
