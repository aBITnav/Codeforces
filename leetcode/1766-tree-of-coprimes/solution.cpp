class Solution {
public:
    void dfs(int s,int p,vector<int> anc,vector<int>& num,vector<int>& ans,vector<int> g[],vector<int>& h){
        int mxh=-1;
        for(int i=1;i<=50;i++){
            if(anc[i]!=-1 and __gcd(i,num[s])==1 and h[anc[i]]>mxh) 
                mxh=h[anc[i]],ans[s]=anc[i];
        }
        anc[num[s]]=s;
        for(int i:g[s]) if(i!=p){
            
            h[i]=h[s]+1;
            dfs(i,s,anc,num,ans,g,h);
        }
        
    }
    vector<int> getCoprimes(vector<int>& num, vector<vector<int>>& edges) {
        int n=num.size();
        vector<int> g[n],anc(51,-1),ans(n,-1),h(n);
        for(auto i:edges){
            g[i[0]].push_back(i[1]);
            g[i[1]].push_back(i[0]);
        }
        dfs(0,-1,anc,num,ans,g,h);
        return ans;
    }
};
