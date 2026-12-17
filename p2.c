#include <stdio.h>

int main() 
{
    int num;

    printf("Enter a number: ");
    scanf("%d", &num);

    if (num == 0)
        printf("Number is zero.\n");
    else
        printf("Number is non-zero.\n");

    return 0;
}
