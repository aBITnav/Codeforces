class Solution {
public:
    void solve(vector<vector<int>>& ans,vector<int>& cur,vector<int>& v,int i,int target){
        if(target==0) {
            ans.push_back(cur);
            return;
        }
        for(int j=i;j<v.size();j++)  if((j==i or v[j]!=v[j-1]) and target>=v[j]) {
            cur.push_back(v[j]);            
            solve(ans,cur,v,j+1,target-v[j]);
            cur.pop_back();
        }
    }
    vector<vector<int>> combinationSum2(vector<int>& candidates, int target) {
        vector<int> cur;
        vector<vector<int>> ans;
        sort(candidates.begin(),candidates.end());
        solve(ans,cur,candidates,0,target);
        return ans;
    }
};
