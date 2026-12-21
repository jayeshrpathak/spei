#include <stdio.h>

int main() {
    char str[50];
    printf("Enter the string (Hello Gujarat): ");
    scanf("%49[^\n]", str);

    printf("\n(a) %.5s\n", str);
    printf("(b) %s\n", str + 6);
    printf("(c) %s\n", str);
    printf("(d) %.7s\n", str);
    return 0;
}
