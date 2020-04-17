#include<bits/stdc++.h>
using namespace std;

vector<int> G[100010],vis(100010),par(100010),xr(100010);
map<int,int> mp;
long long ans,k;

void dfs(int s,int p){
    vis[s]=1;
    p=p^xr[s];
    ans+=mp[p^k];
    mp[p]++;
    for(int i:G[s])  if(!vis[i])
            dfs(i,p);
    mp[p]--;
}

int main(){
    mp[0]=1;
    int n,t;
    cin>>n>>k;
    for(int i=1;i<=n;i++){
        cin>>xr[i];
    }
    for(int i=0;i<n-1;i++){
        cin>>t;
        G[i+2].push_back(t);
        G[t].push_back(i+2);
    }
    dfs(1,0);
    cout<<ans;
}
