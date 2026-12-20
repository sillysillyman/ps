#include <cstdio>

int main() {
  int N, M;
  int A[101];
  int arr[101] = {};
  scanf("%d%d", &N, &M);
  for (int i = 1; i <= M; i++) scanf("%d", &A[i]);
  for (int i = 1; i <= N; i++) {
    int num[3];
    for (int j = 0; j < 3; j++) {
      scanf("%d", &num[j]);
      if (A[num[j]] && !arr[i]) {
        arr[i] = num[j];
        A[num[j]]--;
      }
    }
    if (!arr[i]) arr[i] = -1;
    printf("%d ", arr[i]);
  }
}