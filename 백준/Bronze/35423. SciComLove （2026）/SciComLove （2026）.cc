#include <iostream>

using namespace std;

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);

  int x = 0, y = 0;
  string s;

  cin >> s;
  for (char c : s)
    x += c == 'S', y += c == 'L';
  while (x--) cout << "SciCom";
  while (y--) cout << "Love";
}