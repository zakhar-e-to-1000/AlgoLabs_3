int main() {
  double max;
  scanf("%lf", max);
  for (int i = 0; i < 3; i++) {
    double temp;
    scanf("%lf", temp);
    if (temp > max) max = temp;
  }
  if (max > 500) {
    puts("true");
  } else {
    puts("false");
  }
}