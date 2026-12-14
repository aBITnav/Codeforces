#include<bits/stdc++.h>
using namespace std;

int main(){
   int t;
   cin>>t;
   while(t--){
       int n,m,x,y,p,s;
       cin>>n>>m;
       int vis[n+1]={},d[n+1]={};
        vector<int> g[n+1];
        //memset(d,-1,sizeof(d));
        queue<int> q;
        while(m--){
            cin>>x>>y;
            g[x].push_back(y);
            g[y].push_back(x);
        }
        cin>>s;
        q.push(s);
        while(!q.empty()){
            p=q.front();
            q.pop();
            vis[p]=1;
            for(int i:g[p])
                if(!vis[i]){
                    vis[i]=1;
                    d[i]=d[p]+6;
                    q.push(i);
                }  
        }
     for(int i=1;i<=n;i++) if(i!=s) cout<<(d[i]?d[i]:-1)<<" ";
     cout<<endl;   
   } 
}
