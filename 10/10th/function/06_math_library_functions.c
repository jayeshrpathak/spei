#include <stdio.h>
#include <stdlib.h>
#include <math.h>

int main() {
    double num;
    printf("Enter a number: ");
    scanf("%lf", &num);

    printf("abs(%d)    = %d\n", (int)num, abs((int)num));
    printf("sin(%.2f) = %.4f (radians)\n", num, sin(num));
    printf("cos(%.2f) = %.4f (radians)\n", num, cos(num));

    if (num > 0) {
        printf("log(%.2f) = %.4f (natural log)\n", num, log(num));
    } else {
        printf("log(%.2f) is undefined for non-positive numbers.\n", num);
    }

    return 0;
}
