#include <cstdio>

int main() {
  int A, B, C, D;
  scanf("%d%d%d%d", &A, &B, &C, &D);
  printf("%d", (A + B + C + D - 2) % 4 + 1);
}