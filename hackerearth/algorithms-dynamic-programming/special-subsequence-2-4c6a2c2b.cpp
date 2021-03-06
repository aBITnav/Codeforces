#include<bits/stdc++.h>
using namespace std;
#define int 		long long
#define pb 			push_back
#define all(a) 		a.begin(),a.end()
#define pii 		pair<int,int>
#define fi 			first
#define se 			second
#define rep(i,k,n) 	for(int i=k;k<n?i<n:i>n;k<n?i+=1:i-=1)
const int M=1e9+7,N=6003;

int mm(int x,int y){x%=M,y%=M;return (x*y)%M;}//Modular Multiply
int po(int x,int y){ if(!y)return 1;int a=po(x,y/2)%M;if(y%2)return mm(a,mm(a,x));return mm(a,a);}//(x**y)%M

int dp[N][N][2],a[N],b[N],m,n;

int solve(int p,int i,int j,int mx,int c) {
	if((c==0 and i>=m) or (c==1 and j>=n) or p>m+n) return 0;
	if(dp[p][mx][c]!=-1) return dp[p][mx][c];
	int ans=0;
	if(c==0){
		ans=solve(p+1,i+1,j,mx,0);
		if(a[i]>mx) ans=max(ans,1+solve(p+1,i+1,j,a[i],1));
	}else{
		ans=solve(p+1,i,j+1,mx,1);
		if(b[j]>mx) ans=max(ans,1+solve(p+1,i,j+1,b[j],0));
	}
	return dp[p][mx][c]=ans;
}


signed main(){
ios_base::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	int t=1;
	cin>>t;
	while(t--) {
		//memset(dp,-1,sizeof(dp));
		cin>>m>>n;
		set<int> v;
		rep(i,0,m) {
			cin>>a[i];
			v.insert(a[i]);
		}
		rep(j,0,n) {
			cin>>b[j];
			v.insert(b[j]);
		}
		unordered_map<int,int> ind;
		int c=1;
		for(int i:v) ind[i]=c++;
		for(int i=0;i<m;i++) a[i]=ind[a[i]];
		for(int i=0;i<n;i++) b[i]=ind[b[i]];
		rep(i,0,m+n+1000) rep(j,0,c+1000) dp[i][j][0]=dp[i][j][1]=-1;
		//for(int i=0;i<m;i++) cout<<a[i]<<" ";cout<<"\n";
		//for(int i=0;i<n;i++) cout<<b[i]<<" ";cout<<"\n";
		cout<<max(solve(0,0,0,0,0),solve(0,0,0,0,1))<<"\n";
	}
	return 0;
}
