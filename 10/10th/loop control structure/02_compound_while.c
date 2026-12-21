#include <stdio.h>

int main() {
    int i = 1;
    int sum = 0;

    while (i <= 5) {
        sum = sum + i;
        printf("Step %d: Added %d, Running Sum = %d\n", i, i, sum);
        i++;
    }

    printf("Final Sum = %d\n", sum);
    return 0;
}
