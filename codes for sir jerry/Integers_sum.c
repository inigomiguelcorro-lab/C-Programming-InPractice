#include <stdio.h>

int main()
{
    int inigo, corro, sum;

    printf("Enter first integer: ");  
    scanf("%d", &inigo);

    printf("Enter second integer: ");
    scanf("%d", &corro);

    sum = inigo + corro;
    printf("Sum = %d\n", sum);

    return 0;
}