
class LockingTree {
public:
    vector<int> g[2002],l,p;    
    LockingTree(vector<int>& p) {
        this->p=p;
        for(int i=1;i<p.size();i++){
            g[i].push_back(p[i]);
            g[p[i]].push_back(i);
        }
        l.resize(2002);
    }
    void dfs(int n,int p,vector<int>& dec,bool &chk){
        if(l[n]) chk=true;
        dec.push_back(n);
        for(int i:g[n]) if(i!=p) dfs(i,n,dec,chk);
    }
    
    bool lock(int num, int user) {
        if(l[num]) return false;
        l[num]=user;
        return true;
    }
    
    bool unlock(int num, int user) {
        if(l[num]!=user) return false;
        l[num]=0;
        return true;
    }
    
    bool upgrade(int num, int user) {
        vector<int> dec;
        int i=num;
        while(i!=-1){
            if(l[i]) return false;
            i=p[i];
        }
        bool chk=false;
        dfs(num,p[num],dec,chk);
        if(!chk) return chk;
        for(int i:dec) l[i]=0;
        l[num]=user;
        return true;
    }
};

/**
 * Your LockingTree object will be instantiated and called as such:
 * LockingTree* obj = new LockingTree(parent);
 * bool param_1 = obj->lock(num,user);
 * bool param_2 = obj->unlock(num,user);
 * bool param_3 = obj->upgrade(num,user);
 */
