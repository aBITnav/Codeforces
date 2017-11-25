#include <stdio.h>
#include <string.h>
#include <math.h>
#include <stdlib.h>

int main() {
  int n;
    scanf("%d",&n);
    int c[n];
    for(int i=0;i<n;i++)
    {  c[i]=0;
        long long int p,q;
      scanf("%lld %lld",&p,&q);
    c[i]=(int)(floor(sqrt(q))-ceil(sqrt(p))+1);}
      for(int i=0;i<n;i++)
       printf("%d\n",c[i]);
}
