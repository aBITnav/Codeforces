class Solution {
public:
    void dfs(map<string,multiset<string>>& g,vector<string>& ord,string s){
        while(!g[s].empty()) {
            string i=*g[s].begin();
            g[s].erase(g[s].begin());
            dfs(g,ord,i);
        }
        ord.push_back(s);
    }
    vector<string> findItinerary(vector<vector<string>>& tickets) {
        map<string,multiset<string>> g;
        for(auto i:tickets){
            g[i[0]].insert(i[1]);
        }
        vector<string> ord;
        dfs(g,ord,"JFK");
        reverse(ord.begin(),ord.end());
        return ord;
    }
};
