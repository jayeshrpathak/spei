#include <stdio.h>

int main() {
    int num, divisor;
    printf("Enter the number and divisor: ");
    scanf("%d %d", &num, &divisor);
    if (divisor == 0) {
        printf("Division by zero is not allowed.\n");
    } else if (num % divisor == 0) {
        printf("%d is divisible by %d.\n", num, divisor);
    } else {
        printf("%d is NOT divisible by %d.\n", num, divisor);
    }
    return 0;
}
