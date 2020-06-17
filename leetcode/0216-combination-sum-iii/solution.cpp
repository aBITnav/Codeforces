class Solution {
public:
    void solve(int i,int k,int s,vector<int> &cur,vector<vector<int>> &ans){
        if(i>9 and !k and !s){
            ans.push_back(cur);return;
        }
        if(i>9 or k<0 or s<0) return;
        cur.push_back(i);
        solve(i+1,k-1,s-i,cur,ans);
        cur.pop_back();
        solve(i+1,k,s,cur,ans);
    }
    vector<vector<int>> combinationSum3(int k, int n) {
        vector<vector<int>> ans;
        vector<int> cur;
        solve(1,k,n,cur,ans);
        return ans;
    }
};
