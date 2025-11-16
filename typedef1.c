#include <stdio.h>

typedef int Integer;  //create an alias for int

int main() {
    Integer a = 10, b = 4;
    Integer sum, difference, product, quotient;

    sum = a + b;
    difference = a - b;
    product = a * b;
    quotient = a / b;

    printf("a = %d, b = %d\n", a, b);
    printf("Sum: %d\n", sum);
    printf("Difference: %d\n", difference);
    printf("Product: %d\n", product);
    printf("Quotient: %d\n", quotient);

    return 0;
}
