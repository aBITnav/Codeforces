class Solution {
public:
    int h(int x,int y){
        return x*500+y;
    }
    int minTrioDegree(int n, vector<vector<int>>& edges) {
        vector<int> s(210000);
        int mn=1e9;
        vector<int> deg(n+1);
        for(vector<int> i:edges){
            int u=i[0],v=i[1];
            s[h(u,v)]=1;
            s[h(v,u)]=1;
            //s[h(i[1],i[0])]=1;
            deg[u]++;
            deg[v]++;
        }
        for(vector<int> i:edges){
            int u=i[0],v=i[1];
            for(int x=1;x<=n;x++)
                if(s[h(u,x)] and s[h(v,x)]) 
                    mn=min(mn,deg[u]+deg[v]+deg[x]-6);
        }
        if(mn==1e9) mn=-1;
        return mn;
    }
};
