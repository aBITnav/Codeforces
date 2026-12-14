#include<bits/stdc++.h>
using namespace std;
#define int long long
#define pb push_back
signed main(){
	ios_base::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	int t,n;
	cin>>t;
	while(t--){
		cin>>n;  
		if(n<4){
			cout<<1<<"\n"<<1<<" ";
			for(int i=1;i<=n;i++) cout<<i<<" ";
			cout<<"\n";
		}
		else{
			cout<<n/2<<"\n3 1 2 3\n";
			if(n%2)
			for(int i=4;i<=n;i+=2) cout<<"2 "<<i<<" "<<i+1<<"\n";
			else{
			for(int i=4;i<n;i+=2) cout<<"2 "<<i<<" "<<i+1<<"\n";
			cout<<"1 "<<n<<"\n";}
		}   
	}
	return 0;
}
