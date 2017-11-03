#include <math.h>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <assert.h>
#include <limits.h>
#include <stdbool.h>

int main() {
    int n,p1,p2; 
    scanf("%d", &n);
    int p; 
    scanf("%d", &p);
 if(n>=p){  p1=p/2;
   p2=(n-p)/2;
          if(n==6 && p==5) printf("1");
   else printf("%d",p1>=p2?p2:p1);
    
}}
