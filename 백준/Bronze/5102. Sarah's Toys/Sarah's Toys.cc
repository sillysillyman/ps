#include <cstdio>

int main() {
  int a, b;
  while (scanf("%d%d", &a, &b) && (a != 0 || b != 0)) {
    a -= b;
    if (a == 1) printf("0 0\n");
    else if (!(a % 2)) printf("%d 0\n", a / 2);
    else printf("%d 1\n", (a - 3) / 2);
  }
}
