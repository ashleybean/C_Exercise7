#include <stdio.h>

int main() {
    double value = 9.8765;
    int truncated = (int) value;  // truncates decimal part

    printf("Original double: %.4f\n", value);
    printf("After casting to int: %d\n", truncated);

    return 0;
}
