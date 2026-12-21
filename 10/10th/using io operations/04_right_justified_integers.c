#include <stdio.h>

int main() {
    int a, b, c, d, e;
    printf("Enter 5 integers separated by spaces: ");
    scanf("%d %d %d %d %d", &a, &b, &c, &d, &e);

    printf("\nRight-justified integers:\n");
    printf("%10d\n", a);
    printf("%10d\n", b);
    printf("%10d\n", c);
    printf("%10d\n", d);
    printf("%10d\n", e);
    return 0;
}
