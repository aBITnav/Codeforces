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
int M;

int mm(int x,int y){x%=M,y%=M;return (x*y)%M;}//Modular Multiply
int po(int x,int y){ if(!y)return 1;int a=po(x,y/2)%M;if(y%2)return mm(a,mm(a,x));return mm(a,a);}//(x**y)%M

int rem(vector<int>& v){
	int b=1,ans=0;
	for(int i:v){
		ans=(ans+mm(i,b))%M;
		b=mm(b,10);
	}
	return ans;
}

void solve() {
	int m;
	cin>>m>>M;
	string s;
	cin>>s;
	vector<int> v(m);
	rep(i,0,m) v[i]=(s[m-1-i]-'0')%M;
	int ans=rem(v),b=1,t=v[0];
	v.erase(v.begin());
	int r=rem(v);
	ans=max(ans,r);
	v.insert(v.begin(),t);
	//for(int i:v) cout<<i;
	rep(i,1,m){
		int ad=mm(b,(v[i-1]-v[i]));
		r=(r+ad%M+M)%M;
		ans=max(ans,r);
		b=mm(b,10);
	}
	cout<<ans<<"\n";

}


signed main(){
ios_base::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	int t=1;
	cin>>t;
	while(t--) solve();
	return 0;
}
