#include <stdio.h>
#include <string.h>
#include <math.h>
#include <stdlib.h>

int main() {
 int t;
    scanf("%d",&t);
    for(int i=0;i<t;i++)
    {  int n,p=1;
        scanf("%d",&n);
     n--;
     int a[n];
     for(int j=0;j<n;j++)
     { scanf("%d",&a[j]);
       p=(p*a[j])%1234567;
         
     }
    printf("%d\n",p);
}}
