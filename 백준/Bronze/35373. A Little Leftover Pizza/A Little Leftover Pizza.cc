#include <cstdio>

int main() {
  char c;
  int n, l, S = 0, M = 0, L = 0;
  scanf("%d", &n);
  while (n--) {
    scanf(" %c %d", &c, &l);
    c == 'S' ? S += l : c == 'M' ? M += l : L += l;
  }
  printf("%d", S / 6 + !!(S % 6) + M / 8 + !!(M % 8) + L / 12 + !!(L % 12));
}