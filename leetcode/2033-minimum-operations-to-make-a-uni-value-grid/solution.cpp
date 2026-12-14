class Solution {
public:
    int minOperations(vector<vector<int>>& grid, int x) {
        vector<int> v;
        for(auto i:grid) for(auto j:i){
            if((j-grid[0][0])%x) return -1;
            v.push_back(j);
        }
        sort(v.begin(),v.end());
        int med=v[v.size()/2],ans=0;
        for(int i:v) ans+=abs(i-med)/x;
        return ans;
    }
};
