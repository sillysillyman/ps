#include <cstdio>
#include <cstring>

int main() {
  char s[256], t[256];
  int temp, minTemp = 201;

  while (scanf("%s %d", s, &temp)) {
    if (temp < minTemp) minTemp = temp, strcpy(t, s);
    if (!strcmp(s, "Waterloo")) break;
  }
  puts(t);
}