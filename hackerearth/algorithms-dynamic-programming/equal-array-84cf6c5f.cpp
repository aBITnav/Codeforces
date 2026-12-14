#include<bits/stdc++.h>
using namespace std;
int main(){
    long t,n,i,p;
    cin>>t;
    while(t--){
        cin>>n;
        long a[n],ps[n],ss[n];
        for( i=0;i<n;i++) cin>>a[i];
        ps[0]=a[0];
        ss[n-1]=a[n-1];
        for( i=1;i<n;i++) ps[i]=ps[i-1]+a[i];
        for( i=n-2;i>=0;i--) ss[i]=ss[i+1]+a[i];
    	for( i=0;i<n+1;i++){
    		if(ps[i]>=ss[i+1]){ p=i-1; break;
    	}}
    	if(ps[0]>ss[1]) cout<<"-1"<<endl;
    	else if(p==-1) cout<<ss[1]-ps[0]<<endl;
    	else cout<<ss[p+1]-ps[p]<<endl;
    }
}
