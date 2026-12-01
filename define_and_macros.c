// #define is a preprocessor directive in C used to define constants or macros before compilation.
// It is defined with the header files and can be used anywhere in the  program
// It doesn't require an assignment operator, or a semicolon (IMPORTANT)
// The name of the define constant variable is known as Macros
// The value of #define is fixed (constant) 

#include <stdio.h>
#define PI 3.14

void main(){
    printf("%.2f", PI);
}