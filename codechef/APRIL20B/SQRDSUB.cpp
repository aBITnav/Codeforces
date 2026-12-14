#include<bits/stdc++.h>
using namespace std;
#define int long long
#define rep(i,n) for(i=0;i<n;i++)
#define pb push_back
#define all(a) a.begin(),a.end()
#define fi first
#define clr(dp) memset(dp,0,sizeof(dp));
#define se second
#define fast ios_base::sync_with_stdio(0);cin.tie(0);
int M=1e9+7;
int mm(int x,int y){x%=M,y%=M;return (x*y)%M;}//Modular Multiply
int po(int x,int y){ if(!y)return 1;int a=po(x,y/2)%M;if(y%2)return mm(a,mm(a,x));return mm(a,a);}//(x**y)%M
int mp(int a){return (a%4+4)%4;}

signed main(){
	fast;
	int n,t,i,j;
	cin>>t;
	while(t--){ 
		cin >> n ; 
		int a[n],dp[n][4],ans=0;
		rep(i,n) cin >> a [ i ] ;
		clr(dp);
		dp[0][mp(a[0])]++;
		for(i = 1 ; i< n ; i++){
			for(j = 0 ; j <4 ; j++)
		    	dp[i][mp(j*a[i])] += dp[i-1][j];
		 	dp[i][mp(a[i])]++;
		}
		rep(i,n) ans+=(dp[i][0]+dp[i][1]+dp[i][3]);
		cout<<ans<<"\n";
	}
	return 0;
}
