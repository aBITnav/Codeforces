#include <bits/stdc++.h>
using namespace std;

int main() {
	long t,n,k;
	cin>>t;
	while(t--){
		cin>>n>>k;
		long a[n+1],dp[n+1];
	   dp[0]=0;
		for(long i=1;i<=n;i++){
			cin>>a[i];
		}
		for(long i=1;i<=n;i++){
			if(i<=k){
				dp[i]=max(a[i],dp[i-1]);
			}
			else{
				dp[i]=max(dp[i-1],a[i]+dp[i-k-1]);
			}
		}
		cout<<dp[n]<<endl;
	}
	return 0;
}
