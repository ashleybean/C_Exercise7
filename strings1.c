#include <stdio.h>
#include <string.h>

int main() {
    char str[100], reversed[100];
    int len, i, j;

    printf("Enter a string: ");
    scanf("%s", str);  // reads a single word (no spaces)

    len = strlen(str);

    // reverse the string
    for (i = 0, j = len - 1; i < len; i++, j--) {
        reversed[i] = str[j];
    }
    reversed[len] = '\0';

    if (strcmp(str, reversed) == 0) {
        printf("%s is a palindrome.\n", str);
    } else {
        printf("%s is not a palindrome.\n", str);
    }

    return 0;
}
