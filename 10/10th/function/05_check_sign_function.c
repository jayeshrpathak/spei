#include <stdio.h>

void checkSign(float num) {
    if (num > 0) {
        printf("%.2f is a POSITIVE number.\n", num);
    } else if (num < 0) {
        printf("%.2f is a NEGATIVE number.\n", num);
    } else {
        printf("The number is ZERO.\n");
    }
}

int main() {
    float num;
    printf("Enter a number: ");
    scanf("%f", &num);

    checkSign(num);
    return 0;
}
