#include <stdio.h>

int main() {
    printf("Even numbers: ");

    for (int i = 0; i <= 25; i++) {
        if (i % 2 == 0)
            printf("%d ", i);
    }

    printf("\nOdd numbers: ");

    for (int i = 0; i <= 25; i++) {
        if (i % 2 != 0)
            printf("%d ", i);
    }

    printf("\n");

    return 0;
}