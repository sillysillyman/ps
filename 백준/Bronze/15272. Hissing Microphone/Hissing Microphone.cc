#include <cstdio>
#include <cstring>

int main() {
  char s[31];
  scanf("%s", s);
  puts(strstr(s, "ss") ? "hiss" : "no hiss");
}