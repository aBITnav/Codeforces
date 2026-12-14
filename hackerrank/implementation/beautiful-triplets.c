#include <stdio.h>
#include <string.h>
#include <math.h>
#include <stdlib.h>

int main() {
 int n,d,c=0,p=0;
    scanf("%d %d",&n,&d);
    int a[n];
    for(int i=0;i<n;i++)
     scanf("%d",&a[i]);
    for(int i=0;i<n;i++)
    {  for(int j=i+1;j<n;j++)
         if(a[j]-a[i]==(c+1)*d) c++;
    if(c>=2) p++; c=0;}
    printf("%d",p);
    
 
}
