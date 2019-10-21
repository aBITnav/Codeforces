#include <bits/stdc++.h>
using namespace std;
#define int long long
 
signed main() {
	int n,s=0;
	ios_base::sync_with_stdio(0);cin.tie(0);
	
	cin>>n;
	int a[n],b[n];
	for(int i=0;i<n;i++) cin>>a[i];
	for(int i=0;i<n;i++) cin>>b[i];
	sort(a,a+n);sort(b,b+n);
	for(int i=0;i<n;i++) s+=abs(a[i]-b[i]);
	cout<<s;
	
}
