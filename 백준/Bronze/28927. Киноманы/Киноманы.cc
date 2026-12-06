#include <cstdio>

int main() {
  int arr[2] = {};
  int w[3] = {3, 20, 120};
  for (int x, i = 0; i < 6; i++) scanf("%d", &x), arr[i / 3] += x * w[i % 3];
  puts(arr[0] > arr[1] ? "Max" : arr[0] < arr[1] ? "Mel" : "Draw");
}