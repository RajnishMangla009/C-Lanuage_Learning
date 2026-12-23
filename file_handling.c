// File handling in C is a process of creating, reading, writing, and modifying
// files using C programming. It allows us to store data permanently in files
// instead of storing it temporarily in RAM.

/*
Functions:-
1. Create
2. Read
3. Write
4. Append
5. Close
*/

/*
Access Mode:-
1. Read (r)
2. Write (w)- isme data overwrite hoga
3. Append (a)- Used to add more data in a file
4. Read + Write (r+)
5. Read + Overwrite (w+)
6. Read + Append (a+)
*/

#include <stdio.h>

void main() {

  FILE *fp = fopen("Test.txt", "r");
  char t[100];

  if (fp == NULL) {
    printf("File Not Found!");
  } else {
    printf("File Opens....");
  }

  fputs("Hello ", fp);
  fputs("World ", fp);
  fprintf(fp, "\nI am Rajnish Mangla");
   fscanf(fp, "%s", t);
   printf("\n\n%s", t);

   fclose(fp);
}