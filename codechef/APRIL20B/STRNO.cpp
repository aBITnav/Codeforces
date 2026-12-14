#include<bits/stdc++.h>
using namespace std;
#define int long long
#define pb push_back
#define all(a) (a).begin(),(a).end()
#define fi first
#define se second
#define fast ios_base::sync_with_stdio(0);cin.tie(0);cout.tie(0);
int M=1e9+7;
int mm(int x,int y){x%=M,y%=M;return (x*y)%M;}//Modular Multiply
int po(int x,int y){ if(!y)return 1;int a=po(x,y/2)%M;if(y%2)return mm(a,mm(a,x));return mm(a,a);}//(x**y)%M

signed main(){
	fast;
	//string s;
	int n,k,t=1,c;
	cin>>t;
	while(t--){
		c=0;
		vector<int> v;
		cin>>n>>k;
		for(int i=2;i*i<=n;i++)
            while(!(n%i)){
            	c++;
				n/=i;
            }
        if(n>1) c++;
		if(c>=k) cout<<1<<endl;
        else cout<<0<<endl;

	}
	return 0;
}
