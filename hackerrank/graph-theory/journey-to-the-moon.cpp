#include<bits/stdc++.h>
using namespace std;

vector<int> G[100010],vis(100010);

void dfs(int s,int &c){
    vis[s]=1;
    c++;
    for(int i:G[s]) if(!vis[i]) dfs(i,c);
}

signed main(){
    long n,m,x,y;
    cin>>n>>m;
    while(m--){
        cin>>x>>y;
        G[x].push_back(y);
        G[y].push_back(x);
    }
    vector<int> v;
    for(int i=0;i<n;i++)
        if(!vis[i]){
            int c=0;
            dfs(i,c);
            v.push_back(c);
        }
    long ans=(n*(n-1))/2;
    for(long i:v) ans-=(i*(i-1))/2;
    cout<<ans;

}
