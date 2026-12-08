#include <stdio.h>

void main() {
    int n = 4;
  int arr[] = {10, 20, 32, 64};
  int *ptr = arr;

  printf("First element of an Array: %d\n", *ptr);

  printf("Second element of Array: %d\n", *(ptr + 1));

  printf("Last element of Array: %d\n", *(ptr + (n-1)));
}