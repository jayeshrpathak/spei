#include <stdio.h>

int main() {
    int marks[20];
    int i, max_marks, max_roll = 1;
    int count_gt_50 = 0, count_lt_50 = 0;

    printf("Enter marks for 20 students:\n");
    for (i = 0; i < 20; i++) {
        printf("Roll No %2d: ", i + 1);
        scanf("%d", &marks[i]);
    }

    max_marks = marks[0];
    for (i = 0; i < 20; i++) {
        if (marks[i] > max_marks) {
            max_marks = marks[i];
            max_roll = i + 1;
        }
        if (marks[i] > 50) {
            count_gt_50++;
        } else if (marks[i] < 50) {
            count_lt_50++;
        }
    }

    printf("\nResults:\n");
    printf("Roll No having highest marks (%d): %d\n", max_marks, max_roll);
    printf("Total students with marks > 50   : %d\n", count_gt_50);
    printf("Total students with marks < 50   : %d\n", count_lt_50);

    return 0;
}
