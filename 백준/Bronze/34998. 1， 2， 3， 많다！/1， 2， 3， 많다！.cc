#include <cstdio>

int main() {
  int N, x;
  scanf("%d", &N);
  while (N--) {
    char c;
    bool flag = 0;
    int s = 0;
    scanf("%d", &x);
    while (x--) {
      scanf(" %c %*c ", &c);
      if (c == '!') flag = 1;
      else s += c - '0';
    }
    scanf("%c", &c);
    if (c == '!') flag = 1;
    else s += c - '0';
    printf("%c\n", flag || s > 9 ? '!' : '0' + s);
  }
}