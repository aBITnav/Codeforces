#include <math.h>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <assert.h>
#include <limits.h>
#include <stdbool.h>

int main(){
    int n; 
    int k,max=0; 
    scanf("%d %d",&n,&k);
    int *height = malloc(sizeof(int) * n);
    for(int height_i = 0; height_i < n; height_i++)
    {   scanf("%d",&height[height_i]); if(height[height_i]>max) max=height[height_i];}
    if( max>k) printf("%d",max-k);
    else printf("0");
       
    
    return 0;
}
