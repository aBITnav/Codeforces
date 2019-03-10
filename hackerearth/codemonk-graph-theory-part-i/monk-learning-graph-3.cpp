#include<bits/stdc++.h>
using namespace std;

int a[1001];

bool comp(int p,int q){
    if(a[p]!=a[q]) 
    return a[p]>a[q];
    return p>q;
}

int main(){
    int n,m,k,x,y;
    cin>>n>>m>>k;
    for(int i=1;i<=n;i++) cin>>a[i];
    vector<int> v[n+1];
    while(m--){
        cin>>x>>y;
        v[x].push_back(y);
        v[y].push_back(x);
    }
    for(int i=1;i<=n;i++){
        sort(v[i].begin(),v[i].end(),comp);
        if(k>v[i].size()) cout<<-1<<endl;
        else cout<<v[i][k-1]<<endl;

    }


}
