#include <cstdio>

int main() {
  int N, cnt = 0;
  int a[100], b[100];
  scanf("%d", &N);
  for (int i = 0; i < 2 * N; i++) {
    if (i < N) scanf("%d", &a[i]);
    else scanf("%d", &b[i - N]);
  }
  for (int i = 0; i < N; i++)
    cnt += a[i] > b[i] ? a[i] - b[i] : 0;
  printf("%d", cnt);
}