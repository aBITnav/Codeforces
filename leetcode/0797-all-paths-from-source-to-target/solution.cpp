class Solution {
public:
    void solve(int s,vector<vector<int>>& g,vector<int>& cur,vector<vector<int>>& sol){
       cur.push_back(s);
        if(s==g.size()-1){
            sol.push_back(cur);
            cur.pop_back();
            return;
        }
        for(int i:g[s])
            solve(i,g,cur,sol);
        cur.pop_back();
    }
    vector<vector<int>> allPathsSourceTarget(vector<vector<int>>& graph) {
        vector<int> cur;
        vector<vector<int>> sol;
        solve(0,graph,cur,sol);
        return sol;
    }
};
