#include<stdio.h>
int main()
{
	int m,n,i,j,k,max=0,min=101,c=0,p=0,q=0;
	scanf("%d%d",&m,&n);
	int a[m],b[n];
	for(i=0;i<m;i++) {scanf("%d",&a[i]); if(a[i]>=max) max=a[i];}
	for(i=0;i<n;i++) {scanf("%d",&b[i]); if(b[i]<=min) min=b[i];}

	for(i=max;i<=min;i++){p=0;q=0;
		for(j=0;j<m;j++)
		if(i%a[j]==0)q++;
			if(q==m)
		{ for(k=0;k<n;k++)
		  if(b[k]%i==0) p++;
		  if(p==n) c++;
		  	}}
		printf("%d",c);
    return 0;
}
