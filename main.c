#include <stdio.h>

int main() {
  int n, d=0;
  scanf("%d", &n);
  if (n == 0) {
    printf("1");
    return 0;
  }
  do {
    n = n/10;
    d++;
  }
  while(n>0);
  printf("%d", d);
  return 0;
}