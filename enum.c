#include <stdio.h>

void main(){
    enum val{
        n1 = 10,
        n2,
        n3 = 30,
        n4
    };
    
    printf("%d ", n1);
    printf("%d ", n2);
    printf("%d ", n3);
    printf("%d ", n4);

    int i = 0;
    while(i < 66){
    printf("\n ", n1);
    i++;
    }
}