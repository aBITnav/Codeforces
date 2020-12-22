#include<bits/stdc++.h>
using namespace std;
#define int long long
#define rep(i,n) for(i=0;i<n;i++)
#define pb push_back
#define all(a) a.begin(),a.end()
#define fi first
#define se second
int M=1e9+7;
int mm(int x,int y){x%=M,y%=M;return (x*y)%M;}//Modular Multiply
int po(int x,int y){ if(!y)return 1;int a=po(x,y/2)%M;if(y%2)return mm(a,mm(a,x));return mm(a,a);}//(x**y)%M

signed main(){
ios_base::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	//string s;
	int n,m,t=1,i,j,k,sum=0,ans,f=0,x,y;
	//cin>>t;
	int c[256]={},mx=0,pmx;
	string s;
	getline(cin,s);
	for(char i:s){
		c[i]++;
		mx=max(mx,c[i]);
	}
	for(int i=0;i<256;i++) if(c[i]==mx) {
		cout<<(char)i<<" "<<mx;
		return 0;
	}
}
