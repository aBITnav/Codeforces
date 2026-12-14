#include <math.h>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <assert.h>
#include <limits.h>
#include <stdbool.h>

int main(){
    int a[6][6],max=-100;
    for(int i = 0; i < 6; i++)
       for(int j = 0; j < 6; j++)
          scanf("%d",&a[i][j]);
    for(int i = 0; i < 4; i++)
       for(int j = 0; j < 4; j++)
       { int sum=a[i][j]+a[i][j+1]+a[i][j+2]+a[i+1][j+1]+a[i+2][j]+a[i+2][j+1]+a[i+2][j+2];
           if(sum>max) max=sum;}
        printf("%d",max);
       
    }
