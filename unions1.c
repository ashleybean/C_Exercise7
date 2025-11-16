#include <stdio.h>

union Data {
    int i;
    float f;
    char c;
};

int main() {
    union Data data;

    data.i = 10;
    printf("Integer: %d\n", data.i);

    data.f = 3.14;
    printf("Float: %.2f\n", data.f);

    data.c = 'A';
    printf("Character: %c\n", data.c);

    printf("\nNote: Only the last assigned value is valid since all members share the same memory.\n");
    printf("Size of union: %lu bytes\n", sizeof(data));

    return 0;
}
