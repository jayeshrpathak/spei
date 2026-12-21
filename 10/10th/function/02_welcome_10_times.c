#include <stdio.h>

void printWelcome() {
    int i;
    for (i = 1; i <= 10; i++) {
        printf("%2d. Welcome\n", i);
    }
}

int main() {
    printWelcome();
    return 0;
}
