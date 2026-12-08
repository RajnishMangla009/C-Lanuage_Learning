// calloc function assigns the value of an undefined element to 0 by default

#include <stdio.h>
#include <stdlib.h>

int main() {
  int *ptr = (int *)calloc(5, sizeof(int));

  ptr[0] = 10;
//   ptr[1] = 20;
  ptr[2] = 30;
  ptr[3] = 40;
  ptr[4] = 50;

  for (int i = 0; i < 5; i++) {
    printf("%d ", ptr[i]);
  }

  return 0;
}