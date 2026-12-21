#include <stdio.h>

int main() {
    double a, b, res1, res2, res3;
    printf("Enter values of A and B: ");
    scanf("%lf %lf", &a, &b);

    if (a - b == 0) {
        printf("Cannot compute (A + B) / (A - B): division by zero.\n");
        return 1;
    }

    res1 = (a + b) / (a - b);
    res2 = (a + b) * (a - b);
    res3 = (a * a) * (b + b);

    printf("(i) %.2f   (ii) %.2f   (iii) %.2f\n", res1, res2, res3);
    return 0;
}
