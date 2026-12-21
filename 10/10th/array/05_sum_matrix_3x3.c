#include <stdio.h>

int main() {
    int m[3][3];
    int i, j, sum = 0;

    printf("Enter elements of 3x3 matrix:\n");
    for (i = 0; i < 3; i++) {
        for (j = 0; j < 3; j++) {
            scanf("%d", &m[i][j]);
            sum += m[i][j];
        }
    }

    printf("\nMatrix entered:\n");
    for (i = 0; i < 3; i++) {
        for (j = 0; j < 3; j++) {
            printf("%5d", m[i][j]);
        }
        printf("\n");
    }

    printf("\nSum of all elements = %d\n", sum);
    return 0;
}
