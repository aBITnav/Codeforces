class Solution {
public:
    void dfs(int s,vector<int> g[],vector<int>& ord,vector<int>& vis){
        vis[s]=1;
        for(int i:g[s]) if(!vis[i]) dfs(i,g,ord,vis);
        ord.push_back(s);
    }
    int minimumTime(int n, vector<vector<int>>& relations, vector<int>& time) {
        vector<int> g[n],ord,vis(n);
        for(auto i:relations){
            g[i[0]-1].push_back(i[1]-1);
        }
        int ans=0;
        for(int i=0;i<n;i++) if(!vis[i])    dfs(i,g,ord,vis);
        for(int i:ord){
            int mx=0;
            for(int j:g[i]) mx=max(mx,time[j]);
            time[i]+=mx;
            ans=max(ans,time[i]);
            //cout<<i<<" "<<time[i]<<endl;
        }
        return ans;
    }
};
