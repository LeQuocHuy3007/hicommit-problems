#include <stdio.h>

int main() {
  double d, tien=0;
  scanf("%lf", &d);
  if(d<=1){
    tien = d*15000;
  }
  tien=(int)tien;
  printf("%d", tien);
  return 0;
}