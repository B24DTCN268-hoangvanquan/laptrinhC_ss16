#include <stdio.h>
#include <string.h>
int main() {
  char str[] = {"avdfvdsavdv"};
  int len = strlen(str);
  int ch;
  int count = 0;
  printf("Nhập một kí tự bất kì");
  scanf("%c", &ch);

  for (int i = 0; i < len; i++) {
    if (str[i] == ch) {
      count++;
    }

    printf("Kí tự %c xuất hiện %d lần trong chuỗi.\n", ch, count);
  }
  return 0;
}