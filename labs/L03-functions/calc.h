/* calc.h: Lab 03. The calculator's promises. Choices are the menu numbers:
 * 1 add, 2 subtract, 3 multiply, 4 divide, 5 remainder, 6 power. */
#ifndef CALC_H
#define CALC_H

/* 1 if choice is an operation that reads two numbers (1 to 6), otherwise 0. */
int calc_is_operation(int choice);

/* 1 if the operation can be done with this b, otherwise 0.
 * Divide (4) and remainder (5) can't be done when b is 0. Everything else can. */
int calc_is_valid(int choice, double b);

/* The result of operation `choice` on a and b.
 * Only call it when calc_is_operation(choice) and calc_is_valid(choice, b) are both 1. */
double calc_apply(int choice, double a, double b);

#endif
