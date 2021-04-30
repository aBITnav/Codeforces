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

pii chk={-1,-1};

void dfs(vector<int> g[],vector<pii>& ans,vector<int>& sp,int s,int p,int d){
	for(int i:g[s]) if(i!=p){
		dfs(g,ans,sp,i,s,d+1);
		if(ans[i]!=chk) ans[s]={d,ans[i].se};
	}
	if(sp[s]==1) ans[s]={d,s};
}
void dfs2(vector<int> g[],vector<pii>& ans,pii lst,int s,int p,int d){
	if(ans[s]!=chk) lst=ans[s],d=0;
	else ans[s]={lst.fi-d,lst.se};
	for(int i:g[s]) if(i!=p){
		dfs2(g,ans,lst,i,s,d+1);
	}
}

void solve() {
	int n,k,a,x,y;
	cin>>n>>k>>a;
	vector<int> g[n+1],sp(n+1);
	vector<pii> ans(n+1,chk);
	rep(i,0,k){
		cin>>x;
		sp[x]=1;
	}
	rep(i,1,n){
		cin>>x>>y;
		g[x].pb(y);
		g[y].pb(x);
	}
	dfs(g,ans,sp,a,0,0);
	pii lst=chk;
	dfs2(g,ans,lst,a,0,0);
	rep(i,1,n+1) cout<<ans[i].fi<<" ";
	cout<<endl;
	rep(i,1,n+1) cout<<ans[i].se<<" ";
	cout<<endl;
}


signed main(){
ios_base::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	int t=1;
	cin>>t;
	while(t--) solve();
	return 0;
}
