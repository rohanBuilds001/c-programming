
#include <stdio.h>

int main() {

    // 1. Variables
    int age = 22;
    float height = 5.8;
    char grade = 'A';

    // 2. Printing output
    printf("Hello, World!\n");

    // 3. Displaying variables
    printf("Age: %d\n", age);
    printf("Height: %.1f\n", height);
    printf("Grade: %c\n", grade);

    // 4. Arithmetic operations
    int a = 10;
    int b = 5;

    printf("Addition: %d\n", a + b);
    printf("Subtraction: %d\n", a - b);
    printf("Multiplication: %d\n", a * b);
    printf("Division: %d\n", a / b);

    // 5. Taking user input
    int number;

    printf("Enter a number: ");
    scanf("%d", &number);

    printf("You entered: %d\n", number);

    return 0;
}
