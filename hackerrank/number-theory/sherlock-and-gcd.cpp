#include<bits/stdc++.h>
using namespace std;

int gcd(int a,int b){
    if(!b) return a;
    return gcd(b,a%b);
}

int main(){
    int t,n;
    cin>>t;
    while(t--){
        cin>>n;
        int a[n];
        for(int i=0;i<n;i++) cin>>a[i];
        if(n==1){
            if(a[0]==1) cout<<"YES"<<endl;
            else cout<<"NO"<<endl;
        }
        else{
            int g=a[0];
            for(int i=0;i<n;i++) g=gcd(g,a[i]);
            if(g==1) cout<<"YES"<<endl;
            else cout<<"NO"<<endl;
        }
    }
}
