#include <stdio.h>

int main() {
    int num, originalNum, remainder;
    int result = 0, n = 0;

    printf("Enter a non-negative integer: ");
    scanf("%d", &num);

    if (num < 0) {
        printf("Negative numbers are not Armstrong numbers.\n");
        return 0;
    }

    originalNum = num;

    int temp = num;

    do {
        n++;
        temp = temp / 10;
    } while (temp != 0);

    temp = num;

    while (temp != 0) {
        int power = 1;
        remainder = temp % 10;

        for (int i = 1; i <= n; i++)
            power = power * remainder;

        result = result + power;
        temp = temp / 10;
    }

    if (result == originalNum)
        printf("%d is an Armstrong number.\n", originalNum);
    else
        printf("%d is not an Armstrong number.\n", originalNum);

    return 0;
}