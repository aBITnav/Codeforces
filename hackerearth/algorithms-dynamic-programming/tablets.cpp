#include <bits/stdc++.h>
using namespace std;

int main() {
	int n,sum=0;
	cin>>n;
	int a[n];
	int dp[n];
	for(int i=0;i<n;i++){
		dp[i]=1;
		cin>>a[i];	}
		for(int i=1;i<n;i++)
			if(a[i]>a[i-1]) dp[i]+=(dp[i-1]);
			else dp[i]=1;
		
		for(int i=n-2;i>=0;i--)
			if(a[i]>a[i+1] && dp[i]<=dp[i+1]) dp[i]=dp[i+1]+1;
			
		for(int i=0;i<n;i++) sum+=dp[i];
		cout<<sum;
	
	return 0;
}
