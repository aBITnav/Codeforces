#include <math.h>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <assert.h>
#include <limits.h>
#include <stdbool.h>



int main() {
    int n; 
    scanf("%d",&n);
    int s[n] ;
    for(int i = 0; i < n; i++)
       scanf("%d",&s[i]);
    
    int max=s[0],min=s[0],a=0,b=0,p=0,q=0;
     for(int i=1;i<n;i++)
    { if(max<s[i]){++a; max=s[i];p=a; }
         if(min>s[i]) {++b;min=s[i];q=b; } }
    
    printf("%d %d",p,q);
    
    
    
    
    return 0;
}
