#include <stdio.h>

int main() 
{
  int k;
  long long tiendien=0;
  scanf("%d", &k);
  
  if (k <= 50) {
    tiendien = k*1678;
    printf("%lld", tiendien);
  }
  else if(k<=100){
    tiendien = 50*1678 + (k-50)*1734;
    printf("%lld", tiendien);
  }
  else if(k<=200){
    tiendien = 50*1678 + 50*1734 + (k-100)*2014;
    printf("%lld", tiendien);
  }
  else if(k<=300){
    tiendien = 50*1678 + 50*1734 + 100*2014 + (k-200)*2536;
    printf("%lld", tiendien);
  }
  else if(k<=400){
    tiendien = 50*1678 + 50*1734 +  100*2014 + 100*2536 + (k-300)*2834;
    printf("%lld", tiendien);
  }
  else{
    tiendien = 50*1678 + 50*1734 +  100*2014 + 100*2536 + 100*2834 + (k-400)*2927;
    printf("%lld", tiendien);
  }
  return 0;
}