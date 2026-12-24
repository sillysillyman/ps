#include <iostream>

using namespace std;

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);

  char c;
  int N, P;
  long long M[2] = {}, J[2] = {};
  cin >> N;
  while (N--) {
    cin >> c >> P;
    if (c == 'M') M[0]++, M[1] += P;
    else J[0]++, J[1] += P;
  }
  if (!M[0]) M[0] = 1;
  if (!J[0]) J[0] = 1;
  long long m = M[1] * J[0], j = J[1] * M[0];
  cout << (m > j ? "M" : m < j ? "J" : "V");
}
