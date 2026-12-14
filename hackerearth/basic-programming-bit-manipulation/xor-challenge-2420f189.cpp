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

int cal(int n){
	int p = 1;
    if (n && !(n & (n - 1)))    return n;
    while (p < n)   p <<= 1;
    return p;
}

void solve() {
	int c,b,mx=0;
	cin>>c;
	map<int,int> s,d;
	int n=cal(c);
	rep(a,0,n){
		b=a^c;
		if(b<=c) mx=max(mx,a*b);
	}
	cout<<mx;
}


signed main(){
ios_base::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	int t=1;
	//cin>>t;
	while(t--) solve();
	return 0;
}
