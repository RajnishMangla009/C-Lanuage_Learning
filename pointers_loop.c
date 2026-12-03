#include <stdio.h>

void main(){

    int arr[] = {1, 2, 3, 4};

    int *pointers = arr;

    for(int i = 0; i < 4; i++){
        printf("%d ", *pointers);
        pointers++;
    }

}