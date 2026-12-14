#include<bits/stdc++.h>
using namespace std;

int main(){
    int n,m,q,x,y;
    cin>>n>>m;
    int a[n+1][n+1];
    memset(a,0,sizeof(a));
    for(int i=0;i<m;i++){
        cin>>x>>y;
        a[x][y]=a[y][x]=1;
    }
    cin>>q;
    for(int i=0;i<q;i++){
        cin>>x>>y;
        if(a[x][y]==1) cout<<"YES"<<endl;
        else cout<<"NO"<<endl;
    }
}
