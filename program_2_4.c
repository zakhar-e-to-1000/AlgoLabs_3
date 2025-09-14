#include <stdio.h>
int main() {
  int i;
  scanf("%d", &i);
  if (i > 12 || i < 1) {
    puts("Error");
    return 0;
  }
  printf("%d\n", (i - 1) / 3 + 1);
  return 0;
}