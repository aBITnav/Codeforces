#include <stdio.h>
main(){
int n,k,q,i; 
scanf("%d %d %d",&n,&k,&q);
int a[n];
for(i=0;i<n;i++)
scanf("%d",&a[i]);
for(i=0;i<q;i++){
int m,p; 
scanf("%d",&m);
printf("%d\n",a[(m+n-k%n)%n]); }}
