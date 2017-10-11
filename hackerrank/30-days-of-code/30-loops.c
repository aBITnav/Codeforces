#include <math.h>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <assert.h>
#include <limits.h>
#include <stdbool.h>

int main(){
    int n,ans=1,i; 
    scanf("%d",&n);
    for(i=1;i<11;i++)
    {
        ans=n*i;
        printf("%d x %d = %d\n",n,i,ans);
    }
    
    return 0;
}
