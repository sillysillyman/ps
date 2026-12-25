#include <cstdio>

int main() {
  int N, diff = 0;
  int a[1000], b[1000];

  scanf("%d", &N);
  for (int i = 0; i < N; i++) scanf("%d", &a[i]);
  for (int i = 0; i < N; i++) scanf("%d", &b[i]);
  for (int i = 0; i < N; i++)
    for (int j = 0; j < N; j++)
      diff += a[i] > b[j] ? -1 : a[i] < b[j] ? 1 : 0;
  puts(diff < 0 ? "first" : diff > 0 ? "second" : "tie");
}