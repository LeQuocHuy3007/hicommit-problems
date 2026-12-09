#include <stdio.h>

int main() {
  double w, h, bmi;
  scanf("%lf, %lf", &w, &h);
  bmi = w / ((h/100.0)*(h/100.0));
  if(bmi < 18.5){
    printf("UNDERWEIGHT");
  }/*
  if(bmi<=25){
    printf("NORMAL");
  }*/
  //printf("%lf",bmi);
  return 0;
}