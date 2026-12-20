
#include <stdio.h>

int main() {

    int a = 10;
    int b = 3;

    // 1. Arithmetic Operators
    printf("Addition: %d\n", a + b);
    printf("Subtraction: %d\n", a - b);
    printf("Multiplication: %d\n", a * b);
    printf("Division: %d\n", a / b);
    printf("Modulus: %d\n", a % b);

    // 2. Relational Operators
    printf("a > b: %d\n", a > b);
    printf("a < b: %d\n", a < b);
    printf("a == b: %d\n", a == b);
    printf("a != b: %d\n", a != b);

    // 3. Logical Operators
    printf("AND: %d\n", a > 5 && b < 5);
    printf("OR: %d\n", a > 5 || b > 5);
    printf("NOT: %d\n", !(a > b));

    // 4. Assignment Operators
    int x = 10;

    x += 5;
    printf("After += : %d\n", x);

    x -= 3;
    printf("After -= : %d\n", x);

    // 5. Increment and Decrement
    x++;
    printf("After increment: %d\n", x);

    x--;
    printf("After decrement: %d\n", x);

    return 0;
}
