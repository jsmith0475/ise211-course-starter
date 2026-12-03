/* history.c: Lab 03. Idea: interface.
 * `static` here means "visible only in this file." No other file can touch
 * these two variables; they can only call the functions in history.h. */
#include "history.h"

static double results[HISTORY_MAX];
static int count = 0;

void history_push(double result) {
    (void)result;
    /* TODO: your Lab 02 store-and-shift code goes here */
}

int history_undo(void) {
    return 0;  /* TODO */
}

int history_count(void) {
    return 0;  /* TODO */
}

double history_get(int i) {
    (void)i;
    return 0;  /* TODO */
}

void history_clear(void) {
    /* TODO */
    (void)results;  /* delete these two lines when you use them */
    (void)count;
}
