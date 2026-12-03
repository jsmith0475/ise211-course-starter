/* ages.h: Lab 01. Each line is a promise about what a function does. */
#ifndef AGES_H
#define AGES_H

/* 1 if age is a believable human age (0 to 150, inclusive), otherwise 0. */
int is_valid_age(int age);

/* The age a person will be one year from now. */
int age_next_year(int age);

/* About how many seconds a person of this age has lived
 * (365 days a year, no leap days). Must not overflow for any valid age. */
long long seconds_lived(int age);

/* The average of `total` split over `count` people, with the fraction kept.
 * average_age(73, 2) is 36.5. Returns 0.0 if count is 0. */
double average_age(int total, int count);

#endif
