#include <stdio.h>

int main() {
    int i;

    printf("(a) ");
    for (i = 1; i <= 11; i += 2) {
        printf("%d ", i);
    }
    printf("\n");

    printf("(b) ");
    for (i = 1; i <= 64; i *= 2) {
        printf("%d ", i);
    }
    printf("\n");

    printf("(c) ");
    for (i = 10; i >= 0; i -= 2) {
        printf("%d ", i);
    }
    printf("\n");

    printf("(d) ");
    for (i = -10; i <= 0; i += 2) {
        printf("%d ", i);
    }
    printf("\n");

    return 0;
}
