#include <bits/stdc++.h>
using namespace std;

int main() {
	long n,t,k;
	cin>>t;
	while(t--){
		long sum=0,mx=0;
	cin>>n>>k;
	long a[n];

	for(long i=0;i<n;i++){
		cin>>a[i];	
		if(a[i]>k) a[i]=0;
	}
	for(long i=0;i<n;i++){
		if(a[i]>0) sum+=a[i];
		if(sum>mx) mx=sum;
		if(a[i]==0) sum=0;
	}
	cout<<mx<<endl;
	}
}
