#include<bits/stdc++.h>
using namespace std;
#define int 		long long
#define pb 			push_back
#define all(a) 		a.begin(),a.end()
#define pii 		pair<int,int>
#define fi 			first
#define se 			second
#define rep(i,k,n) 	for(int i=k;k<n?i<n:i>n;k<n?i+=1:i-=1)
const int M=1e9+7,N=1001;

int mm(int x,int y){x%=M,y%=M;return (x*y)%M;}//Modular Multiply
int po(int x,int y){ if(!y)return 1;int a=po(x,y/2)%M;if(y%2)return mm(a,mm(a,x));return mm(a,a);}//(x**y)%M

int n,k;
int a[N],dp[N][N][2];

int solve(int i,int k,int s) {
	if(k<0) return 0;
	if(i==n){
		return (k==0 && s%2);
	}
	if(dp[i][k][s]!=-1) return dp[i][k][s];
	return dp[i][k][s]=(solve(i+1,k,s)+solve(i+1,k-1,(s+a[i])%2))%M;
	
}


signed main(){
ios_base::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	int t=1;
	cin>>t;
	while(t--) {
		cin>>n>>k;
		rep(i,0,n) cin>>a[i];
		rep(i,0,n) rep(j,0,k+1) dp[i][j][0]=dp[i][j][1]=-1;
		cout<<solve(0,k,0)<<endl; 	
	}
	return 0;
}
