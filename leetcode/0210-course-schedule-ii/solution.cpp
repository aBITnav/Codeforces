class Solution {
public:
    void dfs(vector<int> g[],vector<int>& vis,vector<int>& ord,int s,int p,bool& cycle){
        vis[s]=1;
        for(int i:g[s]){
            if(!vis[i]) dfs(g,vis,ord,i,s,cycle);
            else if(vis[i]==1) cycle=true;
        }
        vis[s]=2;
        ord.push_back(s);
    }
    vector<int> findOrder(int numCourses, vector<vector<int>>& prerequisites) {
        vector<int> g[numCourses],vis(numCourses),ord;
        for(auto i:prerequisites){
            g[i[1]].push_back(i[0]);
        }
        bool cycle=0;
        for(int i=0;i<numCourses;i++) if(!vis[i]) dfs(g,vis,ord,i,-1,cycle);
        if(cycle) return {};
        reverse(ord.begin(),ord.end());
        return ord;
    }
};
