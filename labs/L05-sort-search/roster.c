/* roster.c: Lab 05. Idea: growth of cost (count the work, then ask how it grows).
 * No <string.h> or <ctype.h> except as the README allows. */
#include "roster.h"

static long search_compares = 0;   /* set by find_name; read by last_search_compares */

int compare_names(const char *a, const char *b) {
    (void)a;
    (void)b;
    return 0;  /* TODO: compare one character at a time, lowercased */
}

long sort_names(char names[][NAME_LEN], int n) {
    (void)names;
    (void)n;
    return 0;  /* TODO: bubble sort; count every compare_names call */
}

int find_name(char names[][NAME_LEN], int n, const char *target) {
    (void)names;
    (void)n;
    (void)target;
    search_compares = 0;
    return -1;  /* TODO: binary search; count every compare_names call */
}

long last_search_compares(void) {
    return search_compares;
}
