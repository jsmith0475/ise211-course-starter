/* main.c: Lab 01. Reads a name and two ages, then prints facts about them.
 * You don't change this file; your work is in ages.c. */
#include <stdio.h>
#include "ages.h"

int main(void) {
    char name[50];
    int age, friend_age;

    printf("Your first name: ");
    if (scanf("%49s", name) != 1) return 1;
    printf("Your age: ");
    if (scanf("%d", &age) != 1 || !is_valid_age(age)) {
        printf("\nThat isn't an age I can use.\n");
        return 1;
    }
    printf("A friend's age: ");
    if (scanf("%d", &friend_age) != 1 || !is_valid_age(friend_age)) {
        printf("\nThat isn't an age I can use.\n");
        return 1;
    }

    printf("\nHello, %s! Next year you will be %d.\n", name, age_next_year(age));
    printf("You have lived about %lld seconds.\n", seconds_lived(age));
    printf("The average of your two ages is %.1f.\n", average_age(age + friend_age, 2));
    printf("(An int here uses %zu bytes; a long long uses %zu.)\n", sizeof(int), sizeof(long long));
    return 0;
}
