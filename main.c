#include <stdio.h>

int main() {
  float w, h, bmi;
  scanf("%f, %f", &w, &h);
  bmi = w / ((h/100.0)*(h/100.0));
  if(bmi < 18.5){
    printf("UNDERWEIGHT");
  }
  if(bmi<=25){
    printf("NORMAL");
  }
  printf("%f",bmi);
  return 0;
}