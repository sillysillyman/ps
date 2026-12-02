#include <cstdio>

int main() {
  int x;
  bool divisible, contains = 0;
  scanf("%d", &x);
  divisible = !(x % 7);
  while (x) {
    contains |= x % 10 == 7;
    x /= 10;
  }
  printf("%d", !contains && !divisible  ? 0
               : !contains && divisible ? 1
               : contains && !divisible ? 2
                                        : 3);
}