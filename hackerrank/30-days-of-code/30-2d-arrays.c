#include <math.h>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <assert.h>
#include <limits.h>
#include <stdbool.h>

int main(){
    int arr[6][6],i,j,sum,max=-999999;
    for(int arr_i = 0; arr_i < 6; arr_i++)
       for(int arr_j = 0; arr_j < 6; arr_j++)
           scanf("%d",&arr[arr_i][arr_j]);
    
    for(i=1;i<5;i++)
        for(j=1;j<5;j++)
        { sum=arr[i][j]+arr[i-1][j]+arr[i+1][j]+arr[i+1][j+1]+arr[i+1][j-1]+arr[i-1][j+1]+arr[i-1][j-1];
          if(sum>max) max=sum;
        }
    printf("%d",max);
    
       
    
    return 0;
}
