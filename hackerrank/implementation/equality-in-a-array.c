#include <stdio.h>
#include <string.h>
#include <math.h>
#include <stdlib.h>

main() {
    int n,max=0,c=1;
    scanf("%d",&n);
    int a[n];
    for(int i=0;i<n;i++)
        scanf("%d",&a[i]);
    for(int i=0;i<n;i++)
    {  for(int j=i+1;j<n;j++)
         if(a[i]==a[j])c++;
           if(c>max) max=c;
            c=1;}
    printf("%d",n-max);
            
}
