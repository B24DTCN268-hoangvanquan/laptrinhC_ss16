#include <stdio.h>

int main() {
  char str[] = "hjbvusadfv";

  printf("Chuoi da khai bao: %s\n", str);
  printf("Tung ky tu trong chuoi: ");

  for (int i = 0; str[i] != '\0'; i++) {
    printf("%c ", str[i]);
  }

  printf("\n");
  return 0;
}
