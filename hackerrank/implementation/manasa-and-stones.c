#include<stdio.h>
int main() {
    int t;
    scanf("%d",&t);
    for(int i=0;i<t;i++)
    {   int a,b,n,c=0;
        scanf("%d %d %d",&n,&a,&b);
        int min=fmin(a,b),max=fmax(a,b);
        printf("%d ",min*(n-1));
        int d=max-min;
        while(c+min*(n-1)<max*(n-1))
        {  c+=d;
           printf("%d ",c+min*(n-1));  }
     printf("\n");}}
