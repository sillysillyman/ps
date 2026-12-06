#include <cstdio>
#include <numeric>

int main() {
  int w[3] = {3, 20, 120};
  int arr[6];
  for (int i = 0; i < 6; i++) scanf("%d", &arr[i]);
  int a = std::inner_product(arr, arr + 3, w, 0);
  int b = std::inner_product(arr + 3, arr + 6, w, 0);
  puts(a > b ? "Max" : a < b ? "Mel" : "Draw");
}