#include <stdio.h>

int main() {
    int n, i;
    float arr[100], max_val, min_val, sum = 0.0, avg;

    printf("Enter number of elements (N): ");
    scanf("%d", &n);

    if (n <= 0 || n > 100) {
        printf("Please enter N between 1 and 100.\n");
        return 1;
    }

    printf("Enter %d elements:\n", n);
    for (i = 0; i < n; i++) {
        scanf("%f", &arr[i]);
    }

    max_val = min_val = arr[0];
    for (i = 0; i < n; i++) {
        if (arr[i] > max_val) {
            max_val = arr[i];
        }
        if (arr[i] < min_val) {
            min_val = arr[i];
        }
        sum += arr[i];
    }

    avg = sum / n;

    printf("\nMaximum : %.2f\n", max_val);
    printf("Minimum : %.2f\n", min_val);
    printf("Average : %.2f\n", avg);

    return 0;
}
