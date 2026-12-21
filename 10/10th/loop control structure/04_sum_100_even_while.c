#include <stdio.h>

int main() {
    int count = 1;
    int even = 2;
    int sum = 0;

    while (count <= 100) {
        sum = sum + even;
        even = even + 2;
        count++;
    }

    printf("Sum of first 100 even integers (2 to 200) = %d\n", sum);
    return 0;
}
