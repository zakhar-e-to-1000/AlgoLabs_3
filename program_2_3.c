int check(char letter) {
  switch (letter) {
    case 'O':
      puts("OAK");
      break;
    case 'B':
      puts("Birch");
      break;
    case 'M':
      puts("Maple");
      break;
    case 'E':
      puts("Elm");
      break;
    case 'P':
      puts("Pine");
      break;
    case 'W':
      puts("Willow");
      break;
  }
}

int main() {
  char letter;
  scanf("%c", letter);
  check(letter);
  return 0;
}