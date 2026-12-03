/* names.c: Lab 04. Ideas: finite resource and unspecified cases.
 * Every array here has a size. Every loop must stop at '\0' or at the size,
 * whichever comes first. No <string.h>, no <ctype.h>. */
#include "names.h"

size_t name_length(const char *s) {
    (void)s;
    return 0;  /* TODO */
}

int count_char(const char *s, char c) {
    (void)s;
    (void)c;
    return 0;  /* TODO */
}

void trim(char *s) {
    (void)s;
    /* TODO: find the first non-space, find the last non-space,
       then shift the characters between them to the front and end with '\0'. */
}

int first_word(const char *s, char *out, size_t out_size) {
    (void)s;
    (void)out;
    (void)out_size;
    return 0;  /* TODO */
}

int last_comma_first(const char *s, char *out, size_t out_size) {
    (void)s;
    (void)out;
    (void)out_size;
    return 0;  /* TODO */
}
