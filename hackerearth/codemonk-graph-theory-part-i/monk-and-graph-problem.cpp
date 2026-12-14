#include<bits/stdc++.h>
using namespace std;
#define int long long
#define pb push_back
#define N 100010
vector<int> G[N],vis(N);
 
void dfs(int s,int &c){
	vis[s]=1;
	for(int i:G[s]){
        c++;
        if(!vis[i]) dfs(i,c);
        }
}
 
 
signed main(){
	int n,k,x,y,ans=0;
	cin >> n >> k;
	while(k--) {
		cin >> x >> y;
		G[x].pb(y);
		G[y].pb(x);
	}
	for(int i=1;i<=n;i++)
	if(!vis[i]) {
        int c=0;
        dfs(i,c);
        ans=max(ans,c);}
	cout<<ans/2;
 
	
	return 0;
}
