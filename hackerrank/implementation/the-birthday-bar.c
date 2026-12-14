#include <math.h>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <assert.h>
#include <limits.h>
#include <stdbool.h>


int main() {
    int n,i,j; 
    scanf("%d", &n);
    int *s = malloc(sizeof(int) * n);
    for(int s_i = 0; s_i < n; s_i++)
       scanf("%d",&s[s_i]);
    
    int d; 
    int m,sum=0,c=0; 
    scanf("%d %d", &d, &m);
    for(i=0;i<n;i++)
    { for(j=0;j<m;j++)
      sum+=s[i+j];
     j=0;
        if(sum==d) c++;
    sum=0;}
    
    printf("%d",c);
        
    
        
    
    
    return 0;
}
