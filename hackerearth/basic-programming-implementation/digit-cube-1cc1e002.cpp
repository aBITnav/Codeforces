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

int sod(int n){
	int s=0;
	while(n) s+=n%10,n/=10;
	return s;
}

vector<int> v[200],D(200);

void solve() {
	int n,k,p=0;
	cin>>n>>k;
	k--;
	int i=sod(n);
	int d=D[i];
	if(k<v[i].size()) {
		cout<<v[i][k]<<endl;
		return;
	}
	while(v[i][p]!=d*d*d) p++;
	int ind=(k-p)%(v[i].size()-p);
	cout<<v[i][p+ind]<<endl;
}
	


signed main(){
ios_base::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	int t=1;
	rep(i,1,151){
		int f[200]={},d=i;
		while(!f[d]){
			f[d]=1;
			d=d*d*d;
			v[i].pb(d);
			d=sod(d);
		}
		D[i]=d;
	}
	cin>>t;
	while(t--) solve();
	return 0;
}
