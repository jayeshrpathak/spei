#include <stdio.h>

int main() {
    int number;

    printf("(a) Output: ");
    number = 0;
    while (number < 5) {
        printf("%d", number);
        number++;
    }
    printf("\n");

    printf("(b) Output: ");
    number = 5;
    while (number > 0) {
        printf("%d", number);
        number--;
    }
    printf("\n");

    return 0;
}
