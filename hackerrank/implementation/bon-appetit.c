#include <math.h>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <assert.h>
#include <limits.h>
#include <stdbool.h>



int main() {
    int n; 
    int k;
    int s=0,i;
    scanf("%i %i", &n, &k);
    int *a = malloc(sizeof(int) * n);
    for(i = 0; i < n; i++)
       scanf("%i",&a[i]);
    int b; 
    scanf("%i", &b);
    for(i=0;i<n;i++)
        s+=a[i];
    s=b-(s-a[k])/2;
    
    
    if(s>0) printf("%d",s);
    else printf("Bon Appetit");
    
    
}
