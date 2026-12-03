#include <algorithm>
#include <cstdio>

int main() {
  char s[1001];
  int arr[26] = {};
  scanf("%*d %s", s);
  for (char *p = s; *p; p++) arr[*p - 'a']++;
  int idx = std::max_element(arr, arr + 26) - arr;
  printf("%c %d", 'a' + idx, arr[idx]);
}