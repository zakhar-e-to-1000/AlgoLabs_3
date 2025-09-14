#include <stdio.h>
int main() {
  int n;
  scanf("%d", &n);
  if (n % 5 == 0) {
    puts("dividable by 5");
  } else {
    puts("not dividable by 5");
  }
  return 0;
}