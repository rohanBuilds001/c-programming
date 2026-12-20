
#include <stdio.h>

int main() {

    // 1. FOR LOOP
    printf("For Loop:\n");

    for (int i = 1; i <= 5; i++) {
        printf("%d\n", i);
    }


    // 2. WHILE LOOP
    printf("\nWhile Loop:\n");

    int j = 1;

    while (j <= 5) {
        printf("%d\n", j);
        j++;
    }


    // 3. DO-WHILE LOOP
    printf("\nDo-While Loop:\n");

    int k = 1;

    do {
        printf("%d\n", k);
        k++;
    } while (k <= 5);


    // 4. BREAK STATEMENT
    printf("\nBreak Example:\n");

    for (int i = 1; i <= 10; i++) {
        if (i == 6) {
            break;
        }

        printf("%d\n", i);
    }


    // 5. CONTINUE STATEMENT
    printf("\nContinue Example:\n");

    for (int i = 1; i <= 5; i++) {
        if (i == 3) {
            continue;
        }

        printf("%d\n", i);
    }

    return 0;
}
