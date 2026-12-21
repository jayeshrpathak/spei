#include <stdio.h>
#include <math.h>

int main() {
    double n1 = 123.45;
    double n2 = 34.56;
    double n3 = -7878.123;
    double n4 = -0.965;

    printf("Original Number   ->   Rounded to Nearest Integer\n");
    printf("-------------------------------------------------\n");
    printf("%15.3f   ->   %10.0f\n", n1, round(n1));
    printf("%15.3f   ->   %10.0f\n", n2, round(n2));
    printf("%15.3f   ->   %10.0f\n", n3, round(n3));
    printf("%15.3f   ->   %10.0f\n", n4, round(n4));
    return 0;
}
