// User Defined FUnctions can also be defined using #define 
// The function should be in Do-While Loop and after every line there should be a backslash "\"

#include <stdio.h>
#define show(a, b)                                                             \
  do {                                                                         \
    printf("A = %d\n", a);                                                     \
    printf("B = %d\n", b);                                                     \
  } while (0)

void main() { show(7, 8); }