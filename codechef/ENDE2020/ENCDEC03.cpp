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
int M=1e9+7,N=205001;

int mm(int x,int y){x%=M,y%=M;return (x*y)%M;}//Modular Multiply
int po(int x,int y){ if(!y)return 1;int a=po(x,y/2)%M;if(y%2)return mm(a,mm(a,x));return mm(a,a);}//(x**y)%M



void solve() {
	int x,q,c,i,j;
	cin>>x>>q;
	string s;
	while(x){
		s+=x%2+'0';
		x/=2;
	}
	for(int i=0;i<40;i++) s+='0';
	//cout<<s<<endl;
	while(q--){
		cin>>c>>i;
		i--;
		if(c==4){
			cin>>j;
			swap(s[i],s[j-1]);
		}
		else if(c==2) s[i]='1';
		else if(c==3) s[i]='0';
		else {
			if(s[i]=='1') cout<<"ON\n";
			else cout<<"OFF\n";
		}
	}
}


signed main(){
ios_base::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	int t=1;
	cin>>t;
	while(t--) solve();
	return 0;
}
