#include <stdio.h>

int sumSeries(int n) {
    int i, sum = 0;
    for (i = 1; i <= n; i++) {
        sum += i;
    }
    return sum;
}

int main() {
    int n, result;
    printf("Enter the value of N: ");
    scanf("%d", &n);

    result = sumSeries(n);
    printf("Sum of series 1 + 2 + ... + %d = %d\n", n, result);
    return 0;
}
