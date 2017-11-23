#include<stdio.h>
int main()
{
    int n,i,j,k;
    scanf("%d",&n);
    int a[n+1],s[n+1],v[n+1];
      for(i=1;i<=n;i++)
         scanf("%d",&a[i]);
    
    for(i=1;i<=n;i++)
        for(j=1;j<=n;j++)
          if(i==a[j]) s[i]=j;
          
    
    for(i=1;i<=n;i++)
        for(j=1;j<=n;j++)
            if(s[i]==a[j]) v[i]=j;
        
    for(i=1;i<=n;i++)
        printf("%d\n",v[i]);
return 0;
}
