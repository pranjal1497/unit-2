#include <stdio.h>

int main() {
    int choice;

    printf("Menu:\n");
    printf("1. Square\n");
    printf("2. Rectangle\n");
    printf("3. Triangle\n");
    printf("4. Circle\n");

    printf("Enter choice: ");
    scanf("%d", &choice);

    switch (choice) {
        case 1: {
            float side;

            printf("Enter side: ");
            scanf("%f", &side);

            printf("Area: %.2f\n", side * side);
            break;
        }

        case 2: {
            float length, breadth;

            printf("Enter length and breadth: ");
            scanf("%f %f", &length, &breadth);

            printf("Area: %.2f\n", length * breadth);
            break;
        }

        case 3: {
            float base, height;

            printf("Enter base and height: ");
            scanf("%f %f", &base, &height);

            printf("Area: %.2f\n", 0.5 * base * height);
            break;
        }

        case 4: {
            float radius;

            printf("Enter radius: ");
            scanf("%f", &radius);

            printf("Area: %.2f\n", 3.14159 * radius * radius);
            break;
        }

        default:
            printf("Invalid choice!\n");
    }

    return 0;
}
