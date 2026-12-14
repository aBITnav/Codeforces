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
const int M=1e9+7,N=1e6+5;

int mm(int x,int y){x%=M,y%=M;return (x*y)%M;}//Modular Multiply
int po(int x,int y){ if(!y)return 1;int a=po(x,y/2)%M;if(y%2)return mm(a,mm(a,x));return mm(a,a);}//(x**y)%M



void solve() {
	int m,n,ans1=0,ans2=0;
	cin>>m>>n;
	vector<string> p(m,string(n,'.')),s(m,string(n,'.'));
	rep(i,0,m) rep(j,0,n) {
		cin>>s[i][j];
		if((i+j)%2) p[i][j]='*';
		if(s[i][j]==p[i][j]) ans1++;
		else ans2++;
	}
	if((m*n)%2) ans2=1e9;
	cout<<min(ans1,ans2)<<"\n";
}


signed main(){
ios_base::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	int t=1;
	cin>>t;
	while(t--) solve();
	return 0;
}
