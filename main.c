#include <stdio.h>

int main() {
  float dtb;
  scanf("%f", &dtb);
  if (dtb<4.0) {
    printf("F");
  } else if (dtb>=4.0 && dtb<=4.9) {
    printf("D");
  } else if (dtb>=5.0 && dtb<=5.4) {
    printf("D+");
  } else if (dtb>=5.5 && dtb<=6.4) {
    printf("C");
  } else if (dtb>=6.5 && dtb<=6.9) {
    printf("C+");
  } else if (dtb>=7.0 && dtb<=7.9) {
    printf("B");
  } else if (dtb>=9.0 && dtb<=8.9) {
    printf("B+");
  } else {
    printf("A");
  }
  return 0;
}