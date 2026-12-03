/* main.c: Lab 03. The same calculator as Lab 02, now only input and output.
 * Every decision lives in calc.c and every result in history.c.
 * You don't change this file. Compare it with your Lab 02 main.c. */
#include <stdio.h>
#include "calc.h"
#include "history.h"

static void print_history(void) {
    if (history_count() == 0) {
        printf("History: (empty)\n");
        return;
    }
    printf("History:");
    for (int i = 0; i < history_count(); i++) {
        printf(" %g", history_get(i));
    }
    printf("\n");
}

int main(void) {
    int choice;
    printf("Calculator. 1 add, 2 subtract, 3 multiply, 4 divide, 5 remainder, "
           "6 power, 7 history, 9 undo, 0 quit\n");
    while (1) {
        printf("Choice: ");
        if (scanf("%d", &choice) != 1 || choice == 0) {
            break;
        }
        if (calc_is_operation(choice)) {
            double a, b;
            printf("Two numbers: ");
            if (scanf("%lf %lf", &a, &b) != 2) {
                printf("Error: expected two numbers\n");
                break;
            }
            if (!calc_is_valid(choice, b)) {
                printf("Error: division by zero\n");
                continue;
            }
            double result = calc_apply(choice, a, b);
            printf("Result: %g\n", result);
            history_push(result);
        } else if (choice == 7) {
            print_history();
        } else if (choice == 9) {
            if (!history_undo()) {
                printf("Nothing to undo.\n");
            } else if (history_count() == 0) {
                printf("Undone. History: (empty)\n");
            } else {
                printf("Undone. Last result: %g\n", history_get(history_count() - 1));
            }
        } else {
            printf("Error: invalid choice\n");
        }
    }
    printf("Goodbye.\n");
    return 0;
}
