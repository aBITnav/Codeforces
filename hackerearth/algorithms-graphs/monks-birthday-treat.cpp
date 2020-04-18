#include<bits/stdc++.h>
using namespace std;
#define pb push_back
vector<int> G[1001];

int co(vector<int> &vis){
	int c=0;
	for(int i:vis) c+=i;
	return c;
}
void dfs(int s,vector<int> &vis){
	vis[s]=1;
	for(int i:G[s]) if(!vis[i]) dfs(i,vis);
}

signed main(){
ios_base::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	//string s;
	int n,m,c=0,t=1,i,j,k,sum=1e7,ans,f=0,x,y;
	//cin>>t;
	while(t--){
		//vector<int> v;map<int,int> mp;set<int> st;
		cin>>n>>m;
		while(m--){
			cin>>x>>y;
			G[x].pb(y);
		}
		for(int i=1;i<=n;i++){
			vector<int> vis(n+1);
			dfs(i,vis);
			sum=min(sum,co(vis));

		}
		cout<<sum;
		//int a[n];rep(i,n) cin>>a[i];

	}
	return 0;
}
