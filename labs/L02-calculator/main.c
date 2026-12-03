/* main.c: Lab 02. Idea: trace control flow (predict what runs, in what order).
 *
 * A menu calculator that remembers its last five results and can undo.
 * The README gives the exact output each choice must print; `make test`
 * compares your output with it character by character.
 *
 * The loop, the menu line and the add choice are done. Fill in the TODOs.
 */
#include <stdio.h>
#include <math.h>

#define HISTORY_MAX 5

int main(void) {
    double history[HISTORY_MAX];   /* history[0] is the oldest result */
    int count = 0;                 /* how many results are stored */
    int choice;

    printf("Calculator. 1 add, 2 subtract, 3 multiply, 4 divide, 5 remainder, "
           "6 power, 7 history, 9 undo, 0 quit\n");
    while (1) {
        printf("Choice: ");
        if (scanf("%d", &choice) != 1 || choice == 0) {
            break;      /* 0, end of input, or not a number: quit */
        }
        if (choice >= 1 && choice <= 6) {
            double a, b, result = 0;
            printf("Two numbers: ");
            if (scanf("%lf %lf", &a, &b) != 2) {
                printf("Error: expected two numbers\n");
                break;
            }
            /* TODO: choices 4 and 5 with b == 0 print
                     "Error: division by zero" and go back to the menu. */
            if (choice == 1) {
                result = a + b;
            }
            /* TODO: choices 2 to 6. Use fmod(a, b) for 5 and pow(a, b) for 6. */
            printf("Result: %g\n", result);
            /* TODO: store result in history. If history is full, drop the
                     oldest (shift everything left by one) first. */
        } else if (choice == 7) {
            /* TODO: print "History: (empty)" or "History: 3 5 8" (oldest first) */
        } else if (choice == 9) {
            /* TODO: undo (see the README for the three messages) */
        } else {
            printf("Error: invalid choice\n");
        }
    }
    printf("Goodbye.\n");
    (void)history;   /* delete this line once you use history */
    (void)count;     /* and this one once you use count */
    return 0;
}
