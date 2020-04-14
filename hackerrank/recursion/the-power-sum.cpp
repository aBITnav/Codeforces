#include<bits/stdc++.h>
using namespace std;
int ans=0,n,p;
void solve(int x,int i){
    if(x==0){
        ans++;return;
    }
    if(pow(i,n)>p or x<0) return;
    
        solve(x-pow(i,n),i+1);
        solve(x,i+1);

}


int main(){
    int x;
    cin>>x>>n;
    p=x;
    solve(x,1);
    cout<<ans;

}
