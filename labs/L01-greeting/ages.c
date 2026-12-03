/* ages.c: Lab 01. Idea: type (what kind of value is this, and what can it hold?).
 *
 * Replace each TODO with your code. Each function is one or two lines.
 * The (void) lines only stop the "unused parameter" warning; delete them
 * when you write the real code.
 */
#include "ages.h"

int is_valid_age(int age) {
    (void)age;
    return 0;  /* TODO: 1 if 0 <= age <= 150, otherwise 0 */
}

int age_next_year(int age) {
    (void)age;
    return 0;  /* TODO */
}

long long seconds_lived(int age) {
    (void)age;
    return 0;  /* TODO: age * 365 days * 24 hours * 60 minutes * 60 seconds.
                  Predict first: does this fit in an int for age 70? */
}

double average_age(int total, int count) {
    (void)total;
    (void)count;
    return 0.0;  /* TODO: keep the fraction; handle count == 0 */
}
