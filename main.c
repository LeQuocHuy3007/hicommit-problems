#include <stdio.h>

int main() {
  float w, h, BMI;
  scanf("%d, %d", &w, &h);
  BMI =  w/((h/100)*(h/100));
  if(BMI<18.5){
    printf("UNDERWEIGHT");
  }
  return 0;
}