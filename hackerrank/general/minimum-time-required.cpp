#include <bits/stdc++.h>

using namespace std;
#define int long long

int n,g,a[100001];

bool c(int d){
    int s=0;
    for(int i=0;i<n;i++)
        s+=(d/a[i]);
    if(s>=g) return true;
    return false;
}

int bs(int l,int r){
    int m=(l+r)/2;
    if(c(m) and !c(m-1)) return m;
    if(c(m)) return bs(l,m);
    else return bs(m,r);
}

signed main(){
    cin>>n>>g;
    for(int i=0;i<n;i++) 
        cin>>a[i];
    sort(a,a+n);
    //cout<<nu<<endl;
   cout<<bs(0,g*a[n-1]);

}
