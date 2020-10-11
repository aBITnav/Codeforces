class Solution {
public:
    static bool comp(pair<int,int> a,pair<int,int> b){
        return a.second>b.second;
    }
    int maximalNetworkRank(int n, vector<vector<int>>& roads) {
        //if(roads.size()==0) return 0;
        vector<int> g[n];
        map<int,int> deg;
        for(int i=0;i<n;i++) deg[i]=0;
        for(auto i:roads){
            g[i[0]].push_back(i[1]);
            g[i[1]].push_back(i[0]);
            deg[i[0]]++;
            deg[i[1]]++;
        }
        int mx=0;
        vector<pair<int,int>> p(deg.begin(),deg.end());
        //for(auto i:p) cout<<i.first<<" "<<i.second<<"\n";cout<<"\n";
        sort(p.begin(),p.end(),comp);
        for(int i=0;i<n;i++){
            for(int j=i+1;j<n;j++){
                int a=p[i].first;
                int b=p[j].first;
                int ans=p[i].second+p[j].second;
                if(find(g[a].begin(),g[a].end(),b)!=g[a].end()) ans--;
                mx=max(mx,ans);
            }
        }
        
        return mx;
    }
};
