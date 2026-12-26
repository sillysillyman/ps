#include <cstdio>

int main() {
  int N;
  scanf("%d", &N);
  printf("int a;\n");
  for (int i = 1; i <= N; i++) {
    printf("int ");
    for (int j = 0; j < i; j++) printf("*");
    printf("ptr");
    if (i > 1) printf("%d", i);
    printf(" = &");
    if (i == 1) printf("a");
    else printf("ptr");
    if (i > 2) printf("%d", i - 1);
    printf(";\n");
  }
}