#include<bits/stdc++.h>
using namespace std;
#define int long long

int lcm(int a,int b){
    return ((a*b)/__gcd(a,b));
}


int lcm(int a,int b,int c){
    int t=((a*b)/__gcd(a,b));
    return ((t*c)/__gcd(t,c));
}
int solve(int a,int b,int c,int k){
    int l=0;
    int h=1e17;
    int ab,bc,ca,abc;
    ab=lcm(a,b);
    bc=lcm(b,c);
    ca=lcm(c,a);
    abc=lcm(a,b,c);
    while((h-l)!=1){
        int mid=(l+h)/2;
        int x=(mid/a)+(mid/b)+(mid/c)-(mid/ab)-(mid/bc)-(mid/ca)+(mid/abc);
        if(x<=k) l=mid;
        else h=mid;
    }
    return max(max((l/a)*a,(l/b)*b),(l/c)*c);
}

signed main(){
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    int a,b,c,k,t;
    cin>>t;
    while(t--){
        cin>>a>>b>>c>>k;
        cout<<solve(a,b,c,k)<<endl;
    }
}
