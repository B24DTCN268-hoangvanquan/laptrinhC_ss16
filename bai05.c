#include <ctype.h>
#include <stdio.h>
#include <string.h>

int main() {
  char str[100];
  int count = 0;
  int inWord = 0;

  printf("Nhap chuoi: ");
  fgets(str, sizeof(str), stdin);

  str[strcspn(str, "\n")] = '\0';

  for (int i = 0; str[i] != '\0'; i++) {
    if (!isspace(str[i])) {
      if (inWord == 0) {
        count++;
        inWord = 1;
      }
    } else {
      inWord = 0;
    }
  }

  printf("So tu trong chuoi: %d\n", count);
  return 0;
}
