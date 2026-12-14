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
int M=1e9+7,N=205001;

int mm(int x,int y){x%=M,y%=M;return (x*y)%M;}//Modular Multiply
int po(int x,int y){ if(!y)return 1;int a=po(x,y/2)%M;if(y%2)return mm(a,mm(a,x));return mm(a,a);}//(x**y)%M

void solve() {
    int n;
    cin>>n;
    int a[n],l[n],r[n],mx[n+1]={};
    rep(i,0,n) cin>>a[i];
    stack<int> s,t;
    rep(i,0,n){
        while(!s.empty() and a[s.top()]>=a[i]) s.pop();
        l[i]=s.empty()?-1:s.top();
        s.push(i);
    }
    rep(i,n-1,-1){
        while(!t.empty() and a[t.top()]>=a[i]) t.pop();
        r[i]=t.empty()?n:t.top();
        t.push(i);
    }
    rep(i,0,n)        mx[r[i]-l[i]-1]=max(mx[r[i]-l[i]-1],a[i]);
    rep(i,n-1,0)     mx[i]=max(mx[i],mx[i+1]);
    rep(i,1,n+1)     cout<<mx[i]<<" ";
}


signed main(){
ios_base::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    int t=1;
    //cin>>t;
    while(t--) solve();
    return 0;
}
