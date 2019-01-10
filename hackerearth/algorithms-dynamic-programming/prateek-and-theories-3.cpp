#include<bits/stdc++.h>
using namespace std;
int main()
{
long long int t;
scanf("%lld",&t);
while(t--)
{
long long int n;
scanf("%lld",&n);
long long int x,y;
map < long long int , long long int > mp;
for( int i=0;i<n;i++)
{
scanf("%lld %lld",&x,&y);
mp[x]++;
mp[y]--;
}
long long int ans=0;
long long int maxi=-1;
for( map < long long int ,long long int > :: iterator it = mp.begin();it!=mp.end();it++)
{
ans+=it->second;
maxi=max(ans,maxi);
}
printf("%lld\n",maxi);
}
return 0;
}
