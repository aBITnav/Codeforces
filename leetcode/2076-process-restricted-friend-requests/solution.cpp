class dsu{
    vector<int> p,sz;
    public:
    dsu(int n){
        p.resize(n,0);
        sz.resize(n,1);
        for(int i=0;i<n;i++) p[i]=i;
    }
    int par(int n){
        if(p[n]==n) return n;
        return p[n]=par(p[n]);
    }
    void un(int x,int y){
        x=par(x);
        y=par(y);
        if(x==y) return;
        if(sz[y]>sz[x]) swap(x,y);
        p[y]=x;
        sz[x]+=sz[y];
    }
};

class Solution {
public:
    vector<bool> friendRequests(int n, vector<vector<int>>& restrictions, vector<vector<int>>& requests) {
        dsu g(n);
        vector<bool> res;
        for(auto& i:requests){
            int x=g.par(i[0]),y=g.par(i[1]);
            bool frnd=true;
            for(auto& j:restrictions){
                int p=g.par(j[0]),q=g.par(j[1]);
                if((p==x and q==y) or (p==y and q==x)){
                    frnd=false;
                    break;
                }
            }
            res.push_back(frnd);
            if(frnd){
                g.un(i[0],i[1]);
            }
        }
        return res;
        
    }
};
