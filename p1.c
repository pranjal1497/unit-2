#include <stdio.h>

int main() 
{
    int age;

    printf("Enter age: ");
    scanf("%d", &age);

    if (age >= 18)
        printf("Person is an Adult.\n");
    else
        printf("Person is a Minor.\n");

    return 0;
}