class Solution {
public:
    vector<int> g[10000];
    vector<int> ans;
    bool f=0;
    bool safe(int n,int c,vector<int> &col){
        for(int i:g[n]) if(col[i]==c) return false;
        return true;
    }
    void solve(int n,vector<int> &col){
        if(n<0){
            ans=col;
            f=1;
            return;
        }
        if(f) return;
        for(int c=1;c<5;c++)
            if(safe(n,c,col)){
                col[n]=c;
                solve(n-1,col);
                col[n]=0;
            }
    }
    
    vector<int> gardenNoAdj(int N, vector<vector<int>>& paths) {
        for(auto i:paths){
            g[i[0]-1].push_back(i[1]-1);
            g[i[1]-1].push_back(i[0]-1);
        }
        vector<int> col(N);
        solve(N-1,col);
        return ans;
        
    }
};
