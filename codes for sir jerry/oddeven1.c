#include <stdio.h>

int main() {
    int inigo, corro, limit;

    printf("Enter an Integer: ");
    scanf("%i", &inigo);

    corro = inigo;

    if (inigo < 0)
        inigo = -inigo;

    limit = inigo / 2;

    for (int x = 1; x <= limit; x++)
        inigo = inigo - 2;

    if (inigo == 0)
        printf("%i is EVEN\n", corro);
    else
        printf("%i is ODD\n", corro);

    return 0;
}