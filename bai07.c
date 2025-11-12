#include <ctype.h>
#include <stdio.h>
#include <string.h>

int main() {
  char str[200];
  int letters = 0, digits = 0, specials = 0;

  printf("Nhap chuoi: ");
  fgets(str, sizeof(str), stdin);
  str[strcspn(str, "\n")] = '\0';

  for (int i = 0; str[i] != '\0'; i++) {
    if (isalpha(str[i])) {
      letters++;
    } else if (isdigit(str[i])) {
      digits++;
    } else if (!isspace(str[i])) {
      specials++;
    }
  }

  printf("So ky tu la chu cai: %d\n", letters);
  printf("So ky tu la chu so: %d\n", digits);
  printf("So ky tu dac biet: %d\n", specials);

  return 0;
}
