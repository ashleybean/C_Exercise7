#include <stdio.h>

int main() {
    int n;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    int source[n], dest[n];
    printf("Enter %d integers:\n", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &source[i]);
    }

    for (int i = 0; i < n; i++) {
        dest[i] = source[i];
    }

    printf("Copied array: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", dest[i]);
    }

    printf("\n");
    return 0;
}
