#include<bits/stdc++.h>
using namespace std;
#define int long long
#define rep(i,n) for(i=0;i<n;i++)
#define pb push_back
#define all(a) a.begin(),a.end()
#define fi first
#define se second

void dfs(vector<int> G[],vector<int> &vis,vector<int> &cost,int &s,int c){
	vis[c]=1;
	s+=cost[c];
	for(int i:G[c]){
		if(!vis[i]) dfs(G,vis,cost,s,i);
	}
}

signed main(){
ios_base::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	//string s;
	int t;cin>>t;
	while(t--){
		int n,m,x,y;
		cin>>n>>m;
		int mx=0;
		vector<int> G[n+1],vis(n+1),cost(n+1);
		while(m--){
			cin>>x>>y;
			G[x].pb(y);G[y].pb(x);
		}
		for(int i=1;i<=n;i++) cin>>cost[i];
		for(int i=1;i<=n;i++){
			if(!vis[i]){
				int s=0;
				dfs(G,vis,cost,s,i);
				mx=max(mx,s);
			}
		}
		cout<<mx<<endl;
		//int a[n];rep(i,n) cin>>a[i];

	}
	return 0;
}
