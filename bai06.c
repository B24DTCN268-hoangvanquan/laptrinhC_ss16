#include <ctype.h>
#include <stdio.h>
#include <string.h>

int main() {
  char str[100];
  int count = 0;

  printf("Nhap chuoi: ");
  fgets(str, sizeof(str), stdin);

  str[strcspn(str, "\n")] = '\0';

  for (int i = 0; str[i] != '\0'; i++) {
    if (isalpha(str[i])) {
      count++;
    }
  }

  printf("So ky tu la chu cai: %d\n", count);
  return 0;
}
