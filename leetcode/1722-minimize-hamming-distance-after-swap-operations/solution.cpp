class Solution {
public:
    void dfs(vector<int> g[],vector<int>& vis,vector<int>& cc,int s){
        vis[s]=1;
        cc.push_back(s);
        for(int i:g[s]) if(!vis[i]) dfs(g,vis,cc,i);
    }
    
    int minimumHammingDistance(vector<int>& s, vector<int>& t, vector<vector<int>>& e) {
        int n=s.size(),match=0;
        vector<int> g[n],vis(n);
        for(auto i:e){
            g[i[0]].push_back(i[1]);
            g[i[1]].push_back(i[0]);
        }
        for(int i=0;i<n;i++) if(!vis[i]){
            vector<int> cc;
            map<int,int> m;
            dfs(g,vis,cc,i);
            for(int i:cc) m[s[i]]++;
            for(int i:cc) if(m[t[i]]) m[t[i]]--,match++;
        }
        return n-match;
    }
};
