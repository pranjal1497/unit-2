#include <stdio.h>

int main()
 {
    float marks;

    printf("Enter marks: ");
    scanf("%f", &marks);

    if (marks >= 40.0)
        printf("Pass\n");
    else
        printf("Fail\n");

    return 0;
}