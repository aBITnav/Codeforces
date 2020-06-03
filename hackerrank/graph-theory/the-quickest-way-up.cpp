#include<bits/stdc++.h>
using namespace std;

int main(){
    int t,n,m,x,y;
    cin>>t;
    while(t--){
        map<int,int> s;
        map<int,int> l;
        cin>>n;
        while(n--){
            cin>>x>>y;
            l[x]=y;
        }
        cin>>n;
        while(n--){
            cin>>x>>y;
            s[x]=y;
        }
        int ans=-1;
        int d[101]={};
        queue<int> q;
        set<int> vis;
        vis.insert(1);
        q.push(1);
        while(!q.empty()){
            int p=q.front();
            //cout<<p<<" ";
            q.pop();
            if(p==100){
                ans=d[100];
                break;
            }
            for(int i=1;i<=6;i++){
                x=p+i;
                if(l[x]) x=l[x];
                else if(s[x]) x=s[x];
                if(x<=100 and vis.find(x)==vis.end()){
                    d[x]=d[p]+1;
                    vis.insert(x);
                    q.push(x);
                }
            }
        }
        cout<<ans<<endl;

    }
}
