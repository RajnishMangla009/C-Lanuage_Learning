// We can use pointers to call elements from an Array like this:-

#include <stdio.h>

void main() {
  int arr[] = {1, 2, 3};

  // Print the Array:-
  printf("Array before changing the elements: ");
  for(int i = 0; i < 3; i++){
    printf("%d ", *(arr+i));
  }

  // Also we can change the elements of array using array
  *arr = 10;
  *(arr + 1) = 20;
  *(arr + 2) = 30;

  // Print the Array:-
  printf("\n\nArray after changing the elements: ");
  for(int i = 0; i < 3; i++){
    printf("%d ", *(arr+i));
  }

  // To Print the Memory Address, we use %p format specifier

  printf("\n The memory address of the array is %p", arr);
}