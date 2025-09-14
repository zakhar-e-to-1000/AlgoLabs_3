#include <stdio.h>

void check(n) {
  if (n >= 0) {
    if (n % 5 == 0) {
      puts("1_true");
    } else {
      puts("1_false");
    }
  } else {
    if (n < -100) {
      puts("2_true");
    } else {
      puts("2_false");
    }
  }
}

int main() {
  int n;
  scanf("%d", n);
  check(n);
  return 0;
}