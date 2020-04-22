#include<bits/stdc++.h>
using namespace std;

int main(){
    int n,m,x,y;
    cin>>n>>m;
    vector<int> g[n+1];
    while(m--){
        cin>>x>>y;
        g[x].push_back(y);
        g[y].push_back(x);
    }
    int c[n+1],d[n+1]={},vis[n+1]={},s,f=0;
    for(int i=1;i<=n;i++) cin>>c[i];
    cin>>s;
    queue<int> q;
    q.push(s);
    d[s]=0;
    while(!q.empty()){
        if(f) break;
        int curr=q.front();
        vis[curr]=1;
        q.pop();
        for(int i:g[curr]){
            if(!vis[i]) {
                d[i]=d[curr]+1;
                q.push(i);
                if(c[i]==c[s]) f=d[i];
            }
        }
    }
    if(f) cout<<f;
    else cout<<-1;
}
