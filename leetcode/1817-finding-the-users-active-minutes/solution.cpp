class Solution {
public:
    vector<int> findingUsersActiveMinutes(vector<vector<int>>& logs, int k) {
        map<int,set<int>> l;
        for(auto i:logs) l[i[0]].insert(i[1]);
        vector<int> ans(k);
        for(auto i:l) ans[i.second.size()-1]++;
        return ans;
    }
};
