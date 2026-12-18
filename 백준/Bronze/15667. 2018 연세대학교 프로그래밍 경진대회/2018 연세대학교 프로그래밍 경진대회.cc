#include <cmath>
#include <cstdio>

int main() {
  int N;
  scanf("%d", &N);
  printf("%d", (int)((sqrt(4 * N - 1) - 1) / 2));
}