#include <iostream>
using namespace std;

int main() {
	long n,q,c,l,r;
	cin>>n>>q;
	long a[n],b[n],odd[n],even[n];
	for(int i=0;i<n;i++) cin>>a[i];
	for(int i=0;i<n;i++) cin>>b[i];
	for(int i=0;i<n;i++) if(i%2==0) even[i]=a[i]; else even[i]=b[i];
	for(int i=0;i<n;i++) if(i%2==0) odd[i]=b[i]; else odd[i]=a[i];
	while(q--){
		long sum=0;
		cin>>c>>l>>r;
		if((c+l)%2==0) for(int i=l-1;i<r;i++) sum+=even[i];
		else for(int i=l-1;i<r;i++) sum+=odd[i];
		cout<<sum<<endl;
		
		
	}
	
	
	return 0;
}
