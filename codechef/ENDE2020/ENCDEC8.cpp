#include<bits/stdc++.h>
using namespace std;
#define int long long
#define rep(i,k,n) for(int i=k;k<n?i<n:i>n;k<n?i+=1:i-=1)
 
int query(int *bit,int i){
	int x=0;
	for(;i>0;i-=i&-i) x+=bit[i];
	return x;
}
 
void update(int *bit,int l,int i,int x){
	for(;i<l;i+=i&-i) bit[i]+=x;
}
 
 
signed main(){
ios_base::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	int t;
	string ch;
	cin>>t;
	while(t--){
		int ans=0,n,l=0,c;
		cin>>n>>c;
		int a[n];
		rep(i,n-1,-1) {
			cin>>a[i];
			l=max(l,a[i]+1);	
		}
		int bit[l]={};
		rep(i,0,n) {
			ans+=query(bit,a[i]-1);
			update(bit,l,a[i],1);
		}
		cout<<(ans*c*2)<<"\n";
	}
}
