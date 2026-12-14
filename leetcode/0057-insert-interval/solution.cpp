class Solution {
public:
    vector<vector<int>> insert(vector<vector<int>>& in, vector<int>& ni) {
        int n=in.size(),i=0;
        vector<vector<int>> ans;
        while(i<n and in[i][1]<ni[0]) ans.push_back(in[i++]);
        while(i<n and in[i][0]<=ni[1]){
            ni[0]=min(ni[0],in[i][0]);
            ni[1]=max(ni[1],in[i++][1]);
        }
        ans.push_back(ni);
        while(i<n) ans.push_back(in[i++]);
        return ans;
    }
};
