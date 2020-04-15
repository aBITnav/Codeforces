#include<bits/stdc++.h>
using namespace std;
 
int main(){
    int t,n,m,x,y;
    cin>>t;
    while(t--){
        cin>>n>>m;
        vector<int> v[n+1];
        vector<bool> vis(n+1,false);
        vector<int> d(n+1,0);
        while(m--){
            cin>>x>>y;
            v[x].push_back(y);
            v[y].push_back(x);
        }
        queue<int> q;
        q.push(1);
        vis[1]=true;
        while(!q.empty()){
            int p=q.front();
            q.pop();
            for(int i:v[p])
                if(!vis[i]){
                    q.push(i);
                    d[i]=d[p]+1;
                    vis[i]=true;
                }
        }
        cout<<d[n]<<endl;
    }
}
