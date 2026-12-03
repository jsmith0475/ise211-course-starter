/* main.c: Lab 00. Prints a greeting and one average. You don't change this file. */
#include <stdio.h>
#include "average.h"

int main(void) {
    printf("Hello from the ISE 211 container.\n");
    printf("Average of 1013, 1015 and 1012 hPa: %.2f\n", average3(1013, 1015, 1012));
    return 0;
}
