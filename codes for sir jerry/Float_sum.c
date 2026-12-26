#include <stdio.h>

int main()
{
    float inigo, corro, sum;

    printf("Enter first real number: ");
    scanf("%f", &inigo);

    printf("Enter second real number: ");
    scanf("%f", &corro);

    sum = inigo + corro;

    printf("Sum = %.2f\n", sum);

    return 0;
}