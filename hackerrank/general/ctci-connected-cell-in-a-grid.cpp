#include<bits/stdc++.h>
using namespace std;
int nx[8]={-1, -1, -1, 0, 0, 1, 1, 1};
int ny[8]={-1, 0, 1, -1, 1, -1, 0, 1};
int g[15][15],vis[15][15],siz[15][15];

void dfs(int x,int y,int &c){
    vis[x][y]=1;
    for(int i=0;i<8;i++){
        int p=x+nx[i],q=y+ny[i];
        if(vis[p][q]==0 and g[p][q]==1){
            //siz[p][q]=siz[x][y]+1;
            c++;
            dfs(p,q,c);
            }
    }
}



int main(){
    int n,m,mx=0;
    cin>>n>>m;
    for(int i=0;i<15;i++)for(int j=0;j<15;j++){
        g[i][j]=vis[i][j]=0;siz[i][j]=1;
    }
    for(int i=1;i<=n;i++)
        for(int j=1;j<=m;j++) cin>>g[i][j];
    for(int i=1;i<=n;i++)
        for(int j=1;j<=m;j++) 
            if(g[i][j] and !vis[i][j]){
                int c=1;
                dfs(i,j,c);
                mx=max(mx,c);
            } 
   // for(int i=1;i<=n;i++)
      //  for(int j=1;j<=m;j++) mx=max(mx,siz[i][j]);
    cout<<mx<<endl;
}
