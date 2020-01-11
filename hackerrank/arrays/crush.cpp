#include <bits/stdc++.h>

using namespace std;
long a[10000001];

int main(){
    ios_base::sync_with_stdio(0); cin.tie(NULL);
    long n,q,l,r,x,e,mx=0,i=1;
    cin>>n>>q;e=n;
    while(q--){
        cin>>l>>r>>x;
        a[l]+=x;
        a[r+1]-=x;
    }
    for(;i<=e;i++){
        a[i]+=a[i-1];
        //cout<<a[i]<<" ";
        mx=max(mx,a[i]);
    }
    cout<<mx;


    

}
