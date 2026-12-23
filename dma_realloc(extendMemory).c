#include <stdio.h>
#include <stdlib.h>
#include <string.h>

void main() {
  int size;
  printf("Enter the no of Elements: ");
  scanf("%d", &size);

  int *arr = (int *)calloc(size, sizeof(int));

  // Input Values
  for (int i = 0; i < size; i++) {
    printf("Enter Value of Element %d: ", i + 1);
    scanf("%d", &arr[i]);
  }

  // Print Values of Array

  printf("Values of Array: \n");
  for (int i = 0; i < size; i++) {
    printf(" %d ", arr[i]);
  }

  // New Size
  printf("\n Enter the New size of Array: \n");
  scanf("%d", &size);

  arr = realloc(arr, size * sizeof(int));

  // Input Values for New Size
  for (int i = 0; i < size; i++) {
    printf("Enter Value of Element %d: ", i + 1);
    scanf("%d", &arr[i]);
  }

  // Print Values of Array
  for (int i = 0; i < size; i++) {
    printf(" %d ", arr[i]);
  }
}