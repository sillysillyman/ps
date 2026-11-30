#include <cstdio>

int main() {
  bool flag = 0;
  int H, M;
  int allowed[8][2] = {{390, 540}, {590, 600}, {650, 660}, {710, 720},
                       {770, 830}, {880, 890}, {940, 950}, {1000, 1370}};
  scanf("%d%d", &H, &M);
  int t = 60 * H + M;
  for (int i = 0; i < 8; i++)
    if (allowed[i][0] <= t && t <= allowed[i][1]) flag = 1;
  puts(flag ? "Yes" : "No");
}