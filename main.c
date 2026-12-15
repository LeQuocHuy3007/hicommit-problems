#include <stdio.h>

int main() {
  float gpa, min;
  int abs;
  scanf("%f %f %d", &gpa, &min, &abs);
  if (abs>3) {
    printf("FAIL_ATTENDANCE");
  }
  else if (min<4.0) {
    printf("FAIL_SUBJECT");
  }
  if (gpa>=8.0 && min>=7.0) {
    printf("EXCELLENT");
  }
  return 0;
}