#include <cstdio>

int main() {
  int N, W, H, x;
  scanf("%d%d%d", &N, &W, &H);
  while (N--) {
    scanf("%d", &x);
    puts(x * x > W * W + H * H ? "NE" : "DA");
  }
}