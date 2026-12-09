#include <stdio.h>

int main() {
  int k, tiendien;
  scanf("%d", &k);
  if (k>=50) {
    tiendien += 50*1678;
    k-=50;
  }
  else {
    tiendien += k*1678;
  }
  printf("%d", tiendien);
  return 0;
}