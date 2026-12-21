#include <stdio.h>

int main() {
    char ch;

    printf("Uppercase Letters (A-Z):\n");
    for (ch = 'A'; ch <= 'Z'; ch++) {
        printf("%c = %d  ", ch, ch);
        if ((ch - 'A' + 1) % 6 == 0) {
            printf("\n");
        }
    }

    printf("\n\nLowercase Letters (a-z):\n");
    for (ch = 'a'; ch <= 'z'; ch++) {
        printf("%c = %d  ", ch, ch);
        if ((ch - 'a' + 1) % 6 == 0) {
            printf("\n");
        }
    }
    printf("\n");

    return 0;
}
