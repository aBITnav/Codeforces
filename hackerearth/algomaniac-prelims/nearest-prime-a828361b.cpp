#include<bits/stdc++.h>
using namespace std;
#define int long long
#define pb push_back
#define all(a) a.begin(),a.end()
#define fi first
#define se second
#define deb(x) cout << #x << "=" << x << endl
#define clr(x) memset(x, 0, sizeof(x))
#define rep(i,k,n) for(int i=k;k<n?i<n:i>n;k<n?i+=1:i-=1)
const int N=2e6+3;
bool comp[N];

signed main(){
ios_base::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	for(int i=2;i*i<N;i++)
		if(!comp[i])	for(int j=i*i;j<N;j+=i) comp[j]=1;
	vector<int> v;
	v.pb(-1);
	rep(i,2,N)
		if(!comp[i]) v.pb(i);
	int q,x;
	cin>>q;
	while(q--){
		cin>>x;
		int i=upper_bound(all(v),x)-v.begin();
		int l=v[i-1],u=v[i];
		if(x-l<=u-x) cout<<l<<"\n";
		else cout<<u<<"\n";
	}
}
