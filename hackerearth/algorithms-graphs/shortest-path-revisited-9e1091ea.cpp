#include <bits/stdc++.h>
using namespace std;
#define int long long

signed main(){
	ios_base::sync_with_stdio(0);cin.tie(0);
	int n,m,K,x,y,w;
	cin>>n>>m>>K;
	vector<pair<int,int>> g[n+1];
	while(m--){
		cin>>x>>y>>w;
		g[x].push_back({y,w});
		g[y].push_back({x,w});
	}
	set<pair<int,pair<int,int>>> q; //{weight,{k,u}}
	q.insert({0,{0,1}});
	vector<vector<int>> dis(n+1,vector<int> (K+1,1e18));
	dis[1][0]=0;
	while(!q.empty()){
		pair<int,int> cur=q.begin()->second;
		q.erase(q.begin());
		int k=cur.first;
		int u=cur.second;
		for(auto i:g[u]){
			int v=i.first;
			int w=i.second;
			if(dis[v][k]>dis[u][k]+w){
				q.erase({dis[v][k],{k,v}});
				dis[v][k]=dis[u][k]+w;
				q.insert({dis[v][k],{k,v}});
			}
			if(k!=K and dis[v][k+1]>=dis[u][k]){
				q.erase({dis[v][k+1],{k+1,v}});
				dis[v][k+1]=dis[u][k];
				q.insert({dis[v][k+1],{k+1,v}});
			}
		}
	}
	for(int i=1;i<=n;i++) cout<<(*min_element(dis[i].begin(),dis[i].end()))<<" ";

}
