#include <stdio.h>
#include <string.h>
int main() {
  char str[] = {"avdfvdsavdv"};
  int len = strlen(str);
  printf("Chuỗi đảo ngược: ");
  for (int i = len - 1; i >= 0; i--) {
    printf("%c", str[i]);
  }
  printf("\n");

  return 0;
}
