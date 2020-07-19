class Solution {
public:
    void dfs(vector<int> g[],vector<vector<int> >& v,vector<int>& vis,string &label,int s){
        vis[s]=1;
        for(int i:g[s]){
            if(!vis[i]){
                dfs(g,v,vis,label,i);
                for(int j=0;j<26;j++) v[s][j]+=v[i][j];
            }
        }
    }
    vector<int> countSubTrees(int n, vector<vector<int>>& edges, string label) {
        vector<int> g[n],t(26),vis(n);
        for(auto  i:edges){
            g[i[0]].push_back(i[1]);
            g[i[1]].push_back(i[0]);
        }
        vector<vector<int>> v(n,t); 
        for(int s=0;s<n;s++)
            v[s][label[s]-'a']++;
        dfs(g,v,vis,label,0);
        vector<int> ans;
        for(int i=0;i<n;i++){
            ans.push_back(v[i][label[i]-'a']);
        }
        return ans;
        
    }
};
