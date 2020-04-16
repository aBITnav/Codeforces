#include<bits/stdc++.h>
using namespace std;
#define int long long
#define N 100010
vector<int> G[N],vis(N),sum(N);
 
void dfs(int s){
	vis[s]=1;
	for(int i:G[s])
		if(!vis[i]) {
			dfs(i);
			sum[s]+=(sum[i]+1);
	}
}
 
signed main(){
	int n,q,x,y,i;
	cin>>n>>q;
	vector<pair<int,int> > E;
	for(int i=1;i<n;i++){
		cin>>x>>y;
		E.push_back({x,y});
		G[x].push_back(y);
		G[y].push_back(x);
	}
    dfs(1);
    //for(int i=1;i<=n;i++) cout<<i<<" -> "<<sum[i]<<endl;
    while(q--){
        cin>>i;
        i--;
        x=min(sum[E[i].first],sum[E[i].second])+1;
	    cout<<x*(n-x)<<endl;
    }
 
}
