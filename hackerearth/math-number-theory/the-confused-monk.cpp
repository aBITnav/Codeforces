#include<bits/stdc++.h>
using namespace std;
#define int long long
int M=1000000007;

int gcd(int a,int b){
	if(!b) return a;
	return gcd(b,a%b);
}

int p(int a,int b){
	if(!b) return 1;
	int t=p(a,b/2)%M;
	if(b%2) return ((((t%M)*(t%M))%M)*a%M)%M;
	return (((t%M)*(t%M))%M)%M;
}

signed main(){
	int n;
	cin>>n;
	int a[n];
	for(int i=0;i<n;i++) cin>>a[i];
	int f=1,g=a[0];
	for(int i:a) {
		f=((f%M)*(i%M))%M;
		g=gcd(g,i);
	}
	cout<<p(f,g)%M;
	return 0;
}
