// Program to reverse and add the numbers of an array 
#include <stdio.h>

void main(){
    int n;
    printf("Enter the size of an Array: ");
    scanf("%d", &n);

    int arr1[n];
    printf("Enter the elements of the First Array: \n");
    for(int i = 0; i<n; i++){
        scanf("%d", &arr1[i]);
    }

    int arr2[n];
    printf("Enter the elements of the Second Array: \n");
    for(int i = 0; i<n; i++){
        scanf("%d", &arr2[i]);
    }

    int arr3[n];

    for(int i = n-1; i >= 0; i--){
        arr3[i] = arr1[i] + arr2[i];
    }

    printf("Sum: ");
    for(int i = n-1; i >= 0; i--){
        printf("%d ", arr3[i]);
    }
}
