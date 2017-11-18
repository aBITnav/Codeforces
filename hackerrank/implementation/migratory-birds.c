#include<stdio.h>

int main()
{int n,i,j,max=1;
 scanf("%d",&n);
 int a[n],b[6];
 for(i=0;i<6;i++) b[i]=0;
 for(i=0;i<n;i++)
 { scanf("%d",&a[i]);
       if(a[i]==1) b[1]++; 
  else if(a[i]==2) b[2]++;
  else if(a[i]==3) b[3]++;
  else if(a[i]==4) b[4]++;
  else b[5]++;}
 for(i=1;i<6;i++) {if(b[i]>=max) max=b[i];}
 for(i=1;i<6;i++) if(b[i]==max) break; 
    printf("%d",i);
}
