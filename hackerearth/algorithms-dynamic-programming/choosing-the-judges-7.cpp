#include <iostream>
using namespace std;

int main() {
	int t,c=0;
	cin>>t;
	while(t--){
		int n;
		cin>>n;
		int dp[n+1],a[n+1];
		for(int i=1;i<=n;i++) cin>>a[i];
		dp[0]=0;
		dp[1]=a[1];	
		for(int i=2;i<=n;i++)
			dp[i]=max(dp[i-1],dp[i-2]+a[i]);
		c++;
		cout<<"Case "<<c<<": "<<dp[n]<<endl;
	}
	return 0;
}
