#include <cstdio>

int main() {
  int N, M;
  scanf("%d%d", &N, &M);
  int t = 1440 * M / N;
  printf("%02d:%02d", t / 60, t % 60);
}