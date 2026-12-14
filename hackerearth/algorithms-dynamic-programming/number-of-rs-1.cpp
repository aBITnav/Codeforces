#include <bits/stdc++.h>
using namespace std;

char c[1000004];
int n,i,strlength,k,no_of_R,current_max,max_of_all,mx[10];
int main()
{
scanf("%d",&n);
for(i=0;i<n;i++)
{

scanf("%s",&c);
strlength=strlen(c);
no_of_R = 0;
if(c[0]=='R')
{

current_max=max_of_all=-1;
no_of_R++;

}
else
{

current_max=max_of_all=1;

}
for(k=1;k<strlength;k++)
{

if(c[k]=='R')
{

no_of_R++;
current_max=(-1 > -1+current_max) ? -1 : -1+current_max;
max_of_all=(current_max > max_of_all) ? current_max : max_of_all;

}
else
{

current_max=(1 > 1+current_max) ? 1 : 1+current_max;
max_of_all=(current_max > max_of_all) ? current_max : max_of_all;

}

}
mx[i] = max_of_all+no_of_R;

}
for(i=0;i<n;i++)
{

printf("%d\n",mx[i]);

}


}
