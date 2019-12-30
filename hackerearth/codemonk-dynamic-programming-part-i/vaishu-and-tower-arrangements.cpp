#include<bits/stdc++.h>
using namespace std;
typedef long long int ll;
int main()
{
ll t,n;
cin>>t;
while(t--)
{
ll rn=0,lp=0,i,ans=INT_MAX;
cin>>n;
ll a[n];
for(i=0;i<n;i++)
{
cin>>a[i];
if(a[i]==-1)
rn++;
}
for(i=0;i<n-1;i++)
{
if(a[i]==-1)
rn--;
else lp++;
ans=min(ans,lp+rn);
}
cout<<ans<<endl;
}
return 0;
}
