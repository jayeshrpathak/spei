#include <stdio.h>

int main() {
    char str[50];
    printf("Enter ONLY capital letters (A-Z): ");
    scanf("%49[A-Z]", str);

    printf("Capital letters read: %s\n", str);
    return 0;
}
