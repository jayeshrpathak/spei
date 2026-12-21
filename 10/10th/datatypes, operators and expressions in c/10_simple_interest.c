#include <stdio.h>

int main() {
    float p, r, n, si;
    printf("Enter Principal amount (P): ");
    scanf("%f", &p);
    printf("Enter Rate of interest (R%%): ");
    scanf("%f", &r);
    printf("Enter Number of years (N): ");
    scanf("%f", &n);

    si = (p * r * n) / 100.0;
    printf("Simple Interest = Rs. %.2f\n", si);
    printf("Total Amount    = Rs. %.2f\n", p + si);
    return 0;
}
