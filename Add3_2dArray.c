#include <stdio.h>

int main() {
  int rn1, cn1, rn2, cn2, rn3, cn3;

  printf("Enter the Number of Rows of Array 1 ");
  scanf("%d", &rn1);

  printf("Enter the Number of Columns of Array 1 ");
  scanf("%d", &cn1);

  printf("Enter the Number of Rows of Array 2 ");
  scanf("%d", &rn2);

  printf("Enter the Number of Columns of Array 2 ");
  scanf("%d", &cn2);

  printf("Enter the Number of Rows of Array 3 ");
  scanf("%d", &rn3);

  printf("Enter the Number of Columns of Array 3 ");
  scanf("%d", &cn3);

  int arr1[rn1][cn1], arr2[rn2][cn2], arr3[rn3][cn3];

  if (rn1 == rn2 && cn1 == cn2 ) {
    printf("Enter the elements of the Array 1: ");
    for (int i = 0; i < rn1; i++) {
      for (int j = 0; j < cn1; j++) {
        scanf("%d", &arr1[i][j]);
      }
    }

    printf("Enter the elements of the Array 2: ");
    for (int i = 0; i < rn2; i++) {
      for (int j = 0; j < cn2; j++) {
        scanf("%d", &arr2[i][j]);
      }
    }

    printf("Enter the elements of the Array 3: ");
    for (int i = 0; i < rn3; i++) {
      for (int j = 0; j < cn3; j++) {
        scanf("%d", &arr3[i][j]);
      }
    }
  }

  printf("Addition: \n");
  for (int i = 0; i < rn1; i++) {
    for (int j = 0; j < cn1; j++) {
      printf(" %d ", arr1[i][j] + arr2[i][j] + arr3[i][j]);
    }
    printf("\n");
  }

  return 0;
}