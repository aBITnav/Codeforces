#include<bits/stdc++.h>
using namespace std;
#define int 		long long
#define pb 			push_back
#define all(a) 		a.begin(),a.end()
#define pii 		pair<int,int>
#define fi 			first
#define se 			second
#define rep(i,k,n) 	for(int i=k;k<n?i<n:i>n;k<n?i+=1:i-=1)
#define endl		"\n"
const int M=1e9+7,N=205001;

int mm(int x,int y){x%=M,y%=M;return (x*y)%M;}//Modular Multiply
int po(int x,int y){ if(!y)return 1;int a=po(x,y/2)%M;if(y%2)return mm(a,mm(a,x));return mm(a,a);}//(x**y)%M

void dfs(vector<int> g[],vector<int>& ord,vector<int>& vis,int s,int p,bool& cycle){
	vis[s]=1;
	for(int i:g[s]){
		if(!vis[i]) dfs(g,ord,vis,i,s,cycle);
		else if(vis[i]==1 and i!=p) cycle=true;
	}
	vis[s]=2;
	ord.pb(s);
}

void solve() {
	int n,x,y,start=0,m;
	cin>>n>>m;
	vector<int> g[n+1],ord,vis(n+1),f(n+1);;
	rep(i,1,m+1){
		cin>>x>>y;
		g[x].push_back(y);
	}
	rep(i,1,n+1) sort(all(g[i]));
	//rep(i,1,n+1) reverse(all(g[i]));
	bool cycle=false;
	rep(i,n,0) if(!vis[i]) dfs(g,ord,vis,i,0,cycle);
	if(cycle) {
		cout<<-1<<endl;
		return;
	}
	reverse(all(ord));
	for(int i:ord) cout<<i<<" ";
	int ans=1;
	rep(i,1,n) if(ord[i]<ord[i-1]) ans++;
	//cout<<ans<<endl;
}


signed main(){
ios_base::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	int t=1;
	//cin>>t;
	while(t--) solve();
	return 0;
}
