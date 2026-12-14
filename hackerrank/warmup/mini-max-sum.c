#include <stdio.h>

int main() {
    long long arr[5];
    for(int arr_i = 0; arr_i < 5; arr_i++){
       scanf("%lld",&arr[arr_i]);
    } long long max=arr[0],min=arr[0],sum=0;
    for(int i=0;i<5;i++)
    { if(arr[i]>max) max=arr[i];
      if(arr[i]<min) min=arr[i];
      sum+=arr[i];
    }
      printf("%lld %lld",sum-max,sum-min);
         return 0;
}
