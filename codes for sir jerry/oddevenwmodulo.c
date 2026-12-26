#include "stdio.h"

void main (){
    int inigo, corro;

    printf("Enter an Integer: ");
    scanf("%i", &inigo);

    if (inigo %2 == 0) printf (" %i is EVEN \n", inigo);

    else printf("%i is ODD\n", inigo);
}