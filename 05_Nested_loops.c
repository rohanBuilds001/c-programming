
#include <stdio.h>

int main() {

    // 1. Increasing Star Triangle
    printf("Pattern 1:\n");

    for (int i = 1; i <= 4; i++) {
        for (int j = 1; j <= i; j++) {
            printf("* ");
        }
        printf("\n");
    }


    // 2. Inverted Star Triangle
    printf("\nPattern 2:\n");

    for (int i = 4; i >= 1; i--) {
        for (int j = 1; j <= i; j++) {
            printf("* ");
        }
        printf("\n");
    }


    // 3. Increasing Number Triangle
    printf("\nPattern 3:\n");

    for (int i = 1; i <= 4; i++) {
        for (int j = 1; j <= i; j++) {
            printf("%d ", j);
        }
        printf("\n");
    }


    // 4. Repeated Number Triangle
    printf("\nPattern 4:\n");

    for (int i = 1; i <= 4; i++) {
        for (int j = 1; j <= i; j++) {
            printf("%d ", i);
        }
        printf("\n");
    }


    // 5. Decreasing Number Pattern
    printf("\nPattern 5:\n");

    for (int i = 4; i >= 1; i--) {
        for (int j = 1; j <= i; j++) {
            printf("%d ", j);
        }
        printf("\n");
    }


    // 6. Reverse Number Pattern
    printf("\nPattern 6:\n");

    for (int i = 1; i <= 4; i++) {
        for (int j = i; j >= 1; j--) {
            printf("%d ", j);
        }
        printf("\n");
    }


    return 0;
}
