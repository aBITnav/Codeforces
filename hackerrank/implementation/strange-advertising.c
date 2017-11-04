#include <stdio.h>
#include <string.h>
#include <math.h>
#include <stdlib.h>

int main() {
    int n,i,a=5,p,sum;
    scanf("%d",&n);
   for(i=1;i<=n;i++)
   {p=a/2;
    sum+=p;
    a=p*3; }
    printf("%d",sum);
    return 0;
}
