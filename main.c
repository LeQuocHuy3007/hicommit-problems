#include <stdio.h>

int main() {
  int n, t, s=0;
  scanf("%d", &n);
  do {
    t = n%10;
    s += t;
    n = n/10;
  }
  while(n>0);
  printf("%d", t);
  return 0;
}