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

void update(int bit[],int n,int i,int x){
	for(;i<=n;i+=i&-i) bit[i]+=x;
}
int query(int bit[],int i){
	int s=0;
	for(;i>0;i-=i&-i) s+=bit[i];
	return s; 
}

signed main(){
ios_base::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	int n,x,q,l,r;
	cin>>n;
	int a[n+1],bit[n+1]={};
	rep(i,1,n+1){
		cin>>a[i];
		if(a[i]%2) update(bit,n,i,1);
	}
	cin>>q;
	while(q--){
		cin>>x>>l>>r;
		if(x==0) {
			
			if(a[l]%2 and r%2==0) update(bit,n,l,-1);
			else if(a[l]%2==0 and r%2) update(bit,n,l,1);
			a[l]=r;
		}
		else if(x==1){
			int ans=query(bit,r)-query(bit,l-1);
			cout<<r-l+1-ans<<"\n";
		}
		else{
			cout<<query(bit,r)-query(bit,l-1)<<"\n";
		}
	}
	
	return 0;
}
