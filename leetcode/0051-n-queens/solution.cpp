class Solution {
public:
    int n;
    bool safe(vector<string> &g,int i,int j){
        for(int k=0;k<n;k++) if(i>=k and g[i-k][j]=='Q') return false;
        for(int k=0;k<n;k++) if(j>=k and g[i][j-k]=='Q') return false;
        for(int k=0;k<n;k++) {
            if(i>=k and j>=k and g[i-k][j-k]=='Q') return false;
            if(i>=k and j+k<n and g[i-k][j+k]=='Q') return false;
        }
        return true;
    }
    void solve(vector<vector<string>> &ans,int i,vector<string> &g){
        if(i==n){
            ans.push_back(g);
            return;
        }
        for(int j=0;j<n;j++) if(safe(g,i,j)){
            g[i][j]='Q';
            solve(ans,i+1,g);
            g[i][j]='.';
        }
    }
    vector<vector<string>> solveNQueens(int k) {
        n=k;
        string s(k,'.');
        vector<string> g(k,s);
        vector<vector<string>> ans;
        solve(ans,0,g);
        return ans;
    }
};
