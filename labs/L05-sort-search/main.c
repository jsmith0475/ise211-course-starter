/* main.c: Lab 05. Loads data/roster.txt, sorts it, and answers lookups.
 * You don't change this file. Run: make run */
#include <stdio.h>
#include "roster.h"

#define MAX_NAMES 1000

int main(void) {
    static char names[MAX_NAMES][NAME_LEN];
    int n = 0;
    FILE *f = fopen("data/roster.txt", "r");
    if (f == NULL) { printf("Can't open data/roster.txt\n"); return 1; }
    while (n < MAX_NAMES && fscanf(f, "%31s", names[n]) == 1) n++;
    fclose(f);

    long compares = sort_names(names, n);
    printf("Sorted %d names with %ld comparisons.\n", n, compares);
    printf("Look up a name (Ctrl-D to stop): ");
    char target[NAME_LEN];
    while (scanf("%31s", target) == 1) {
        int i = find_name(names, n, target);
        if (i >= 0) printf("Found %s at %d after %ld comparisons.\n", names[i], i, last_search_compares());
        else printf("%s isn't on the roster (%ld comparisons).\n", target, last_search_compares());
        printf("Look up a name: ");
    }
    printf("\n");
    return 0;
}
