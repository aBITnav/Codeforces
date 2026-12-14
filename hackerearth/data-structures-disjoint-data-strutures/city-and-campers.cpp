#include<bits/stdc++.h>
using namespace std;
#define int long long

vector<int> par(1000100),s(1000010,1);

int find(int n){
	if(par[n]==n) return n;
	return par[n]=find(par[n]);
}

void un(int a,int b){
	a=find(a);b=find(b);
	if(a!=b){
		if(s[a]<s[b]) swap(a,b);
		par[b]=a;
		s[a]+=s[b];
	}
}

signed main(){
ios_base::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	//string s;
	int n,m,x,y,mx,mn;
	//cin>>t;

	//vector<int> v;map<int,int> mp;set<int> st;
	cin>>n>>m;
	for(int i=0;i<=n;i++) par[i]=i;
	while(m--){
		cin>>x>>y;
		un(x,y);
		cout<<abs(s[find(x)]-s[find(y)])<<endl;

	}

	return 0;
}
