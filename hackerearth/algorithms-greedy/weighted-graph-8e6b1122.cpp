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


signed main(){
ios_base::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	int n,sq=0,sp=0,ans=0;
	cin>>n;
	int a[n],b[n];
	rep(i,0,n) cin>>a[i];
	rep(i,0,n){
		cin>>b[i];
		sq=(sq+mm(b[i],b[i]))%M;
		sp=(sp+mm(a[i],b[i]))%M;
	}
	rep(i,0,n) {
		int x2=mm(a[i],a[i]);
		int a2=mm(b[i],b[i]);
		int xa=mm(a[i],b[i]);
		ans=(ans+mm(x2,sq-a2+M)-mm(xa,sp-xa+M)+M)%M;
	}
	cout<<ans;
}
