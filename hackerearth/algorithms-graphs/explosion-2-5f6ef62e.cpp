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

string ans;

void dfs(vector<int> g[],int s,int st,int p,int d){
	for(int i:g[s]) if(i!=p){
		dfs(g,i,st,s,d+1);
	}
	if(st!=s and g[s].size()==1 and d%2) ans="SAFE";
}


void solve() {
	int n,x,y,s;
	ans="UNSAFE";
	cin>>n;
	vector<int> g[n+1];
	rep(i,1,n){
		cin>>x>>y;
		g[x].pb(y);
		g[y].pb(x);
	}
	if(n%2) ans="SAFE";
	cout<<ans<<endl;
}


signed main(){
ios_base::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	int t=1;
	cin>>t;
	while(t--) solve();
	return 0;
}
