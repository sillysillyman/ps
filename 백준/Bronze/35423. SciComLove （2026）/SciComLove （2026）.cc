#include <cstdio>

int main() {
  char c;
  int x = 0, y = 0;
  while (scanf("%c", &c) == 1) {
    if (c == 'S') x++;
    else if (c == 'L') y++;
  }
  while (x--) printf("SciCom");
  while (y--) printf("Love");
}