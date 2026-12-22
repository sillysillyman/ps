#include <cstdio>

int main() {
  int N, M;
  int mat[100][100];
  scanf("%d%d", &N, &M);
  for (int i = 0; i < N; i++) {
    for (int j = 0; j < M; j++) {
      char c;
      scanf(" %c", &c);
      mat[i][j] = c == 'O' ? 0 : 1;
    }
  }

  int cnt = 0;
  for (int j = 0; j < M; j++) {
    bool flag = 1;
    for (int i = 0; i < N; i++) flag &= mat[i][j];
    if (flag) {
      cnt = j + 1;
      break;
    }
  }
  if (cnt) printf("%d", cnt);
  else printf("ESCAPE FAILED");
}