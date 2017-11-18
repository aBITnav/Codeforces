#include<stdio.h>

int main()
    {
    int n,k,E=100;
    scanf("%d %d",&n,&k);
    int c[n];
   for(int i=0;i<n;i++) scanf("%d",&c[i]);
    
    for(int i=0;i<n;i+=k)
        {
        if(c[i]==1)
            E=E-3;
        else if(c[i]==0)
            E=E-1;
    }
    printf("%d",E);
}
