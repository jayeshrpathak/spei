#include <stdio.h>

int main() {
    int i, sum = 0;

    for (i = 1; i <= 100; i++) {
        sum = sum + i;
    }

    printf("Sum of first 100 integers (1 to 100) = %d\n", sum);
    return 0;
}
