#include <stdio.h>

float findMax(float a, float b) {
    return (a > b) ? a : b;
}

int main() {
    float num1, num2;
    printf("Enter two numbers: ");
    scanf("%f %f", &num1, &num2);

    printf("Maximum number is: %.2f\n", findMax(num1, num2));
    return 0;
}
