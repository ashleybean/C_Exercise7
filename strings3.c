#include <stdio.h>
#include <string.h>

int main() {
    char str[100];
    int freq[256] = {0};  // frequency table for all ASCII characters

    printf("Enter a string: ");
    scanf("%s", str);

    for (int i = 0; str[i] != '\0'; i++) {
        freq[(unsigned char)str[i]]++;
    }

    printf("Character occurrences:\n");
    for (int i = 0; i < 256; i++) {
        if (freq[i] > 0) {
            printf("%c = %d\n", i, freq[i]);
        }
    }

    return 0;
}
