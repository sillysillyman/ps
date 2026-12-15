#include <algorithm>
#include <cstdio>

int main() {
  int N, D;
  bool arr[100];
  while (scanf("%d%d", &N, &D) && (N != 0 || D != 0)) {
    std::fill(arr, arr + N, 1);
    while (D--)
      for (int x, i = 0; i < N; i++)
        scanf("%d", &x), arr[i] &= x;

    puts(std::any_of(arr, arr + N, [](bool b) { return b; }) ? "yes" : "no");
  }
}