#include <math.h>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <assert.h>
#include <limits.h>
#include <stdbool.h>

int main(){
    int n; 
    scanf("%d",&n);
    int arr[n];
    for(int arr_i = 0; arr_i < n; arr_i++){
       scanf("%d",&arr[arr_i]);
    } float p=0,ne=0,o=0;
    for(int i=0;i<n;i++){
       if(arr[i]>0) p++;
       else if(arr[i]<0) ne++;
       else o++;
    }
    printf("%f\n%f\n%f",p/n,ne/n,o/n);
    
    
    return 0;
}
