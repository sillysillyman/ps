#include <cstdio>

int combination(int n, int r) {
  if (r > n) return 0;
  if (n == r || r == 0) return 1;
  return combination(n - 1, r - 1) + combination(n - 1, r);
}

int main() {
  int J;
  scanf("%d", &J);
  printf("%d", combination(J - 1, 3));
}