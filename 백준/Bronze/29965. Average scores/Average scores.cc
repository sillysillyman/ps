#include <cstdio>

int main() {
  char c;
  int N, P;
  long long M[2] = {}, J[2] = {};
  scanf("%d", &N);
  while (N--) {
    scanf(" %c%d", &c, &P);
    if (c == 'M') M[0]++, M[1] += P;
    else J[0]++, J[1] += P;
  }
  if (!M[0]) M[0] = 1;
  if (!J[0]) J[0] = 1;
  long long m = M[1] * J[0], j = J[1] * M[0];
  puts(m > j ? "M" : m < j ? "J" : "V");
}