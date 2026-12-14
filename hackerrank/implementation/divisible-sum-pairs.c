#include<stdio.h>
int  main()
{ int n,d,i,j,k,c=0;
 scanf("%d%d",&n,&d);
 int a[n];
 for(i=0;i<n;i++)
  scanf("%d",&a[i]);
 
 for(i=0;i<n;i++)
     for(j=i+1;j<n;j++)
     {k=a[i]+a[j];
      if(k%d==0)c++; }
 printf("%d",c);
 
  return 0;
    
}
