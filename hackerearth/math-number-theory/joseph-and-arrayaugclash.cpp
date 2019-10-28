#include <bits/stdc++.h>
using namespace std;
#define int long long
map<int,int> mp;
int com[(int)(1e6+1e6)]={0,1};
int M=1e9+7;
int f[(int)(1e6+1e6)]={1,1};

int p(int x,int y){
	if(y==0) return 1;
	int a=p(x,y/2)%M;
	if(y%2) return (((a*a)%M)*x)%M;
	return (a*a)%M;
}

void pf(int n){
	while(n>1){
		int d=com[n];
		mp[d]++;
		n/=d;
	}}

signed main() {
	ios_base::sync_with_stdio(0);cin.tie(0);
	for(int i=2;i<1e6+1e6;i++) {
		if(!com[i]) {com[i]=i;for(int j=i*i;j<1e6+1e6;j+=i) com[j]=i;}
		f[i]=(f[i-1]*i)%M;}
	int n,k,x,ans=1;
	cin>>n>>k;
	while(n--){
		cin>>x;pf(x);}
	
	for(auto i:mp)
		ans= ( ( ( ans*f[k+i.second-1] )%M * p(f[i.second],M-2) )%M * p(f[k-1],M-2) )%M;
	cout<<ans;
	return 0;
}
