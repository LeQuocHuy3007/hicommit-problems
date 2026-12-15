#include <stdio.h>

int main() {
  float dtb;
  scanf("%f", &dtb);
  if (dtb<+10.0) {
    printf("A");
  } else if (dtb<=8.9) {
    printf("B+");
  } else if (dtb<=7.9) {
    printf("B");
  } else if (dtb<=6.9) {
    printf("C+");
  } else if (dtb<=6.4) {
    printf("C");
  } else if (dtb<=5.4) {
    printf("D+");
  } else if (dtb<=4.9) {
    printf("D");
  } else {
    printf("F");
  }
  return 0;
}