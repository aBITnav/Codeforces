#include<bits/stdc++.h>
#define ll long long
using namespace std;
int main()
{
ios_base::sync_with_stdio(false);
cin.tie(NULL);
ll t,n,k,a,ans,p;
cin>>t;
while(t--)
{
priority_queue<ll> pq;
ans=0;
cin>>n>>k;
while(n--)
{
cin>>a;
pq.push(a);
}
while(k--)
{
ans+=pq.top();
p=floor(pq.top()/2);
pq.pop();
pq.push(p);
}
cout<<ans<<endl;
}
}
