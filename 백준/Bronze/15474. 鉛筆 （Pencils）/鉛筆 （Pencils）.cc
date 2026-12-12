#include <cstdio>

int main() {
  int N, A, B, C, D, x, y;
  scanf("%d%d%d%d%d", &N, &A, &B, &C, &D);
  x = (N / A + !!(N % A)) * B;
  y = (N / C + !!(N % C)) * D;
  printf("%d", x < y ? x : y);
}