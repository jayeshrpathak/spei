#include <stdio.h>

int main() {
    char ch;
    int count = 0;

    printf("Enter characters (enter 'Z' to stop):\n");
    while (1) {
        scanf(" %c", &ch);
        if (ch == 'Z') {
            break;
        }
        count++;
    }

    printf("Number of characters entered before 'Z': %d\n", count);
    return 0;
}
