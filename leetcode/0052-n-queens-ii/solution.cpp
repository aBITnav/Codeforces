class Solution {
public:
    int n,ans;
    bool safe(vector<string> &g,int i,int j){
        for(int k=0;k<n;k++) if(i>=k and g[i-k][j]=='Q') return false;
        for(int k=0;k<n;k++) if(j>=k and g[i][j-k]=='Q') return false;
        for(int k=0;k<n;k++) {
            if(i>=k and j>=k and g[i-k][j-k]=='Q') return false;
            if(i>=k and j+k<n and g[i-k][j+k]=='Q') return false;
        }
        return true;
    }
    void solve(int i,vector<string> &g){
        if(i==n){
            ans++;
            return;
        }
        for(int j=0;j<n;j++) if(safe(g,i,j)){
            g[i][j]='Q';
            solve(i+1,g);
            g[i][j]='.';
        }
    }
    int totalNQueens(int k) {
        n=k;
        string s(k,'.');
        vector<string> g(k,s);
        solve(0,g);
        return ans;
    }
};
