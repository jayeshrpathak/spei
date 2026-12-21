#include <stdio.h>
#include <math.h>

int main() {
    double p, r, n, amount, ci;
    printf("Enter Principal amount (P): ");
    scanf("%lf", &p);
    printf("Enter Rate of interest (R%%): ");
    scanf("%lf", &r);
    printf("Enter Number of years (N): ");
    scanf("%lf", &n);

    amount = p * pow(1.0 + r / 100.0, n);
    ci = amount - p;

    printf("Total Amount      = Rs. %.2f\n", amount);
    printf("Compound Interest = Rs. %.2f\n", ci);
    return 0;
}
