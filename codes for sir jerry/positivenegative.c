
#include "stdio.h"

int main() {
    int inigo;
    float corro;

    printf("Enter an integer: ");
    scanf("%d", &inigo);

    printf("Enter a real number: ");
    scanf("%f", &corro);

    if (inigo > 0) {
        printf("Integer is POSITIVE\n");
    }
    else if (inigo < 0) {
        printf("Integer is NEGATIVE\n");
    }
    else {
        printf("Integer is NEUTRAL\n");
    }

    
    if (corro > 0) {
        printf("Float is POSITIVE\n");
    }
    else if (corro < 0) {
        printf("Float is NEGATIVE\n");
    }
    else {
        printf("Float is NEUTRAL\n");
    }

    return 0;
}