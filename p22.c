#include <stdio.h>

int main() {
    int choice;

    printf("Enter traffic signal code (1=Red, 2=Yellow, 3=Green): ");
    scanf("%d", &choice);

    switch (choice) {
        case 1:
            printf("Red\n");
            break;
        case 2:
            printf("Yellow\n");
            break;
        case 3:
            printf("Green\n");
            break;
        default:
            printf("Invalid code!\n");
    }

    return 0;
}