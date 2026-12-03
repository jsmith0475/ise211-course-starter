/* main.c: Lab 04. Reads one full name per line and reports on it.
 * You don't change this file. Try: ./names, then type "  Grace Brewster Hopper ". */
#include <stdio.h>
#include "names.h"

int main(void) {
    char line[100];
    char word[20];
    char flipped[100];
    printf("Type a name per line (Ctrl-D to stop).\n");
    while (fgets(line, sizeof line, stdin) != NULL) {
        for (size_t i = 0; line[i] != '\0'; i++) {     /* drop the newline */
            if (line[i] == '\n') line[i] = '\0';
        }
        trim(line);
        if (name_length(line) == 0) continue;
        first_word(line, word, sizeof word);
        last_comma_first(line, flipped, sizeof flipped);
        printf("[%s] %zu characters, %d spaces, first word \"%s\", filed as \"%s\"\n",
               line, name_length(line), count_char(line, ' '), word, flipped);
    }
    return 0;
}
