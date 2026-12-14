#include<bits/stdc++.h>
using namespace std;
#define int long long
#define pb push_back
vector<int> G[100010],vis(100010);

void dfs(int s){
	vis[s]=1;
	for(int i:G[s]) if(!vis[i]) dfs(i);
}

signed main(){
	int n,m,k,c,x,y;
	cin>>n>>m>>k;
	for(int i=0;i<m;i++){
		cin>>x>>y;
		G[x].pb(y);
		G[y].pb(x);
	}
	for(int i=1;i<=n;i++){
		if(!vis[i]){ dfs(i);
		c++;}
	}
	if(c>k) cout<<-1;
	else cout<<m-n+k;

}
