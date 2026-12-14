class Solution {
public:
    void solve(vector<vector<int>> &sol,vector<int> &v,int i,int n,int k){
        if(k<0) return;    
        if(i>n){
            if(k==0)
            sol.push_back(v);
            return;
        }
        solve(sol,v,i+1,n,k);
        v.push_back(i);
        solve(sol,v,i+1,n,k-1);
        v.pop_back();
    }
    vector<vector<int>> combine(int n, int k) {
        vector<vector<int>> sol;
        vector<int> v;
        solve(sol,v,1,n,k);
        return sol;
    }
};
