#include<bits/stdc++.h>
using namespace std;
#define int long long

void dfs(vector<int> G[],vector<int> &vis,int p){
    vis[p]=1;
    for(int i:G[p]) if(!vis[i]) dfs(G,vis,i);
}

signed main(){
    int t,n,m,l,r,x,y;
    cin>>t;
    while(t--){
        cin>>n>>m>>l>>r;
        vector<int> G[n+1],vis(n+1);
        while(m--){
            cin>>x>>y;
            G[x].push_back(y);
            G[y].push_back(x);
        }
        if(l<=r) cout<<l*n<<endl;
        else{
            int k=0;
            for(int i=1;i<=n;i++) if(!vis[i]){
                k++;dfs(G,vis,i);
            }
            cout<<k*l+(n-k)*r<<endl;
        }
    }
}
