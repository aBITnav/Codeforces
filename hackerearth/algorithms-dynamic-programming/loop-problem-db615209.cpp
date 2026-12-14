#include<bits/stdc++.h>
using namespace std;
#define int 		long long
#define pb 			push_back
#define all(a) 		a.begin(),a.end()
#define pii 		pair<int,int>
#define fi 			first
#define se 			second
#define rep(i,k,n) 	for(int i=k;k<n?i<n:i>n;k<n?i+=1:i-=1)
const int M=1e9+7,N=205001;

int mm(int x,int y){x%=M,y%=M;return (x*y)%M;}//Modular Multiply
int po(int x,int y){ if(!y)return 1;int a=po(x,y/2)%M;if(y%2)return mm(a,mm(a,x));return mm(a,a);}//(x**y)%M

int bf(int n,int d){
	int p=(1ll<<(d+1));
	return (p/2)*(n/p)+max(0ll,n%p-p/2+1);
}

void solve() {
	//cout<<bf(10,0)<<bf(10,1)<<bf(10,2)<<bf(10,3);
	int a,b,c,d,ans=0;
	cin>>a>>b>>c>>d;
	int m=b-a+1,n=d-c+1;
	int A[32]={},C[32]={};
	rep(i,0,32){
		A[i]=bf(b,i)-bf(a-1,i);
		C[i]=bf(d,i)-bf(c-1,i);
		int x=mm(A[i],n-C[i]);
		int y=mm(m-A[i],C[i]);
		ans=(ans+mm((1ll<<i),x+y))%M;
	}
	cout<<ans<<endl;
}


signed main(){
ios_base::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	int t=1;
	cin>>t;
	while(t--) solve();
	return 0;
}
