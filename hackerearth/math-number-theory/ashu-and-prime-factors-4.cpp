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
const int M=1e9+7,N=1000001;

int mm(int x,int y){x%=M,y%=M;return (x*y)%M;}//Modular Multiply
int po(int x,int y){ if(!y)return 1;int a=po(x,y/2)%M;if(y%2)return mm(a,mm(a,x));return mm(a,a);}//(x**y)%M

int a[N];

signed main(){
ios_base::sync_with_stdio(0);cin.tie(0);cout.tie(0);
map<int,int> ans;
	for(int i=2;i<N;i++)
		if(!a[i]){
			for(int j=i*i;j<N;j+=i) if(!a[j]) a[j]=i,ans[i]++;
			a[i]=i;ans[i]++;
		}
	int t=1;
	cin>>t;
	while(t--) {
		int x;
		cin>>x;
		cout<<ans[x]<<"\n";
	}
	return 0;
}
