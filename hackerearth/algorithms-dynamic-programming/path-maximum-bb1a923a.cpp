#include<bits/stdc++.h>
using namespace std;
#define int long long
#define pb push_back
#define all(a) a.begin(),a.end()
#define fi first
#define se second
#define deb(x) cout << #x << "=" << x << endl
#define clr(x) memset(x, 0, sizeof(x))
#define rep(i,k,n) for(int i=k;k<n?i<n:i>n;k<n?i+=1:i-=1)
const int M=1e9+7,N=1050001;

int mm(int x,int y){x%=M,y%=M;return (x*y)%M;}//Modular Multiply
int po(int x,int y){ if(!y)return 1;int a=po(x,y/2)%M;if(y%2)return mm(a,mm(a,x));return mm(a,a);}//(x**y)%M

vector<int> g[N],a,euler,fo(N,-1),w(N),vis(N);
int tree[4*N];

void dfs(int s){
	a.pb(w[s]);
	vis[s]=1;
	euler.pb(s);
	for(int i:g[s]) if(!vis[i]){
		dfs(i);
		a.pb(w[s]);
		euler.pb(s);
	}
}

void build(int n,int tl,int tr){
	if(tl==tr) {
		tree[n]=a[tl];
		return;
	}
	int tm=(tl+tr)/2;
	build(2*n,tl,tm);
	build(2*n+1,tm+1,tr);
	tree[n]=max(tree[2*n],tree[2*n+1]);
}

int query(int n,int tl,int tr,int l,int r){
	if(l>r) return 0;
	if(tl==l and tr==r) return tree[n];
	int tm=(tl+tr)/2;
	int al=query(2*n,tl,tm,l,min(r,tm));
	int ar=query(2*n+1,tm+1,tr,max(l,tm+1),r);
	return max(al,ar);
}


signed main(){
ios_base::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	int n,q,x,y;
	cin>>n>>q;
	rep(i,1,n+1) cin>>w[i];
	rep(i,1,n){
		cin>>x>>y;
		g[x].pb(y);
		g[y].pb(x);
	}
	dfs(1);
	a.pb(0);euler.pb(0);
	n=a.size();
	//for(int i:euler) cout<<i<<"   ";
	rep(i,1,n) if(fo[euler[i]]==-1) fo[euler[i]]=i;
	build(1,1,n);
	while(q--){
		cin>>x>>y;
		x=fo[x];
		y=fo[y];
		if(x>y) swap(x,y);
		cout<<query(1,1,n,x,y)<<endl;
	}
}
