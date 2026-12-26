#include "stdio.h"

int maximum(int corro[]){
    int max = corro[0], i;
    for(i = 0; i < 10; i++){
        if(corro[i] > max){
            max = corro[i];
        }
    }
    return max;
}
int minimum(int corro[]){
    int min = corro[0], i;
    for(i = 0; i < 10; i++){
        if(corro[i] < min){
            min = corro[i];
        }
    }
    return min;
}

void main(){
    int x[10] = { 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, };
    printf("Max is %i\n", maximum(x));
    printf("Min is %i\n", minimum(x));

}