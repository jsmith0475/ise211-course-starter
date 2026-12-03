/* names.h: Lab 04. Functions on C strings: arrays of char ending in '\0'.
 * You may not use <string.h> or <ctype.h> in names.c. The point is to see
 * every character yourself. */
#ifndef NAMES_H
#define NAMES_H

#include <stddef.h>

/* Number of characters before the terminating '\0'. name_length("Ada") is 3. */
size_t name_length(const char *s);

/* How many times c appears in s. */
int count_char(const char *s, char c);

/* Remove spaces from the start and end of s, in place.
 * "  Ada Lovelace " becomes "Ada Lovelace". A string of only spaces becomes "". */
void trim(char *s);

/* Copy the first word of s (characters up to the first space or the end) into out.
 * out has room for out_size characters, including the '\0'.
 * Returns 1 if the whole word fit; otherwise copies what fits, ends out with '\0',
 * and returns 0. s has no leading spaces. */
int first_word(const char *s, char *out, size_t out_size);

/* "Ada Lovelace" becomes "Lovelace, Ada": the last word, a comma and a space,
 * then everything before the last word's space. A single word is copied as is.
 * Returns 1 if the result fit in out_size (including '\0'); otherwise sets out
 * to "" and returns 0. s is trimmed, with single spaces between words. */
int last_comma_first(const char *s, char *out, size_t out_size);

#endif
