#include <cstdio>

int main() {
  int s = 0;
  for (int v, i = 0; i < 10; i++) {
    scanf("%d", &v);
    s += v;
  }
  printf("%d", s / 2);
}