#include <stdio.h>

double power(double x, int n) {
    double result = 1.0;
    int i;
    int exp = (n < 0) ? -n : n;

    for (i = 1; i <= exp; i++) {
        result *= x;
    }
    if (n < 0) {
        return 1.0 / result;
    }
    return result;
}

int main() {
    double x;
    int n;
    printf("Enter base (x): ");
    scanf("%lf", &x);
    printf("Enter exponent (n): ");
    scanf("%d", &n);

    printf("%.2f ^ %d = %.4f\n", x, n, power(x, n));
    return 0;
}
