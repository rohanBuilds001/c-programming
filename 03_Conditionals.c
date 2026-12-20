
#include <stdio.h>

int main() {

    int number;

    printf("Enter a number: ");
    scanf("%d", &number);

    // 1. if statement
    if (number > 0) {
        printf("Number is positive\n");
    }

    // 2. if-else statement
    if (number % 2 == 0) {
        printf("Number is even\n");
    } else {
        printf("Number is odd\n");
    }

    // 3. if-else-if ladder
    if (number > 0) {
        printf("Positive number\n");
    } else if (number < 0) {
        printf("Negative number\n");
    } else {
        printf("Number is zero\n");
    }

    // 4. Nested if
    if (number >= 0) {
        if (number == 0) {
            printf("The number is exactly zero\n");
        } else {
            printf("The number is non-negative\n");
        }
    }

    // 5. Switch statement
    int choice;

    printf("\nEnter a number from 1 to 3: ");
    scanf("%d", &choice);

    switch (choice) {
        case 1:
            printf("You selected One\n");
            break;

        case 2:
            printf("You selected Two\n");
            break;

        case 3:
            printf("You selected Three\n");
            break;

        default:
            printf("Invalid choice\n");
    }

    return 0;
}
