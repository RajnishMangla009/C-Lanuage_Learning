#include <stdio.h>

int found;
void main() {
  char txt[10] = {"abcbbc"};
  char og_txt[10];

  //   for (int i = 0; i < 10; i++) {
  //     int text0 = txt[i];
  //     for (int j = i + 1; j < 10; j++) {
  //       if (text0 != txt[j]) {
  //         for (int a = 0; a < 10; a++) {
  //           if (txt[j] != og_txt[a]) {
  //             for (int k = 0; k < 10; k++) {
  //               og_txt[k] = text0;
  //             }
  //           }
  //         }
  //       }
  //     }
  //   }

  int k = 0;

  for (int i = 0; i < 6; i++) {
    found = 0;
    for (int j = 0; j < 6; j++) {
      if (txt[i] == og_txt[j]) {
        found = 1;
        break;
      }
    }
    if (found = 0){
        og_txt[k] = txt[i];
        k++;
    }
  }




  for (int i = 0; i < 10; i++) {
    printf("%c\n", og_txt[i]);
  }
}
