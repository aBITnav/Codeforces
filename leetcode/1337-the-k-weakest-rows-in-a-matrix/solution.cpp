class Solution {
public:
    vector<int> kWeakestRows(vector<vector<int>>& mat, int k) {
        int m=mat.size(),n=mat[0].size();
        vector<pair<int,int>> p;
        for(int i=0;i<m;i++){
            int s=0;
            for(int j=0;j<n;j++) s+=mat[i][j];
            p.push_back({s,i});
        }
        sort(p.begin(),p.end());
        vector<int> ans;
        for(int i=0;i<k;i++) ans.push_back(p[i].second);
        return ans;
        
    }
};
