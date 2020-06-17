class Solution {
public:
    void solve( vector<vector<int>>& ans, vector<int> &cur,vector<int> &arr,int n,int t){
        if(t<0) return;
        if(n<0){
            if(t==0) ans.push_back(cur);
            return;
        }
        solve(ans,cur,arr,n-1,t);
        cur.push_back(arr[n]);
        solve(ans,cur,arr,n,t-arr[n]);
        cur.pop_back();
        
    }
    vector<vector<int>> combinationSum(vector<int>& arr, int target) {
        vector<vector<int>> ans;
        vector<int> cur;
        solve(ans,cur,arr,arr.size()-1,target);
        return ans;
    }
};
