#include <stdio.h>

int main() {
  int i, s, n;
  scanf("%d", &n);
  while (i<=n) {
    s = s+i;
    i=i+1;
  }
  printf("%d", s);
  return 0;
}