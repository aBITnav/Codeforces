class Solution {
public:
    int minSwaps(vector<vector<int>>& grid) {
        vector<string> g;
        for(auto i:grid){
            string s="";
            for(auto j:i) s+=(j+'0');
            g.push_back(s);
        }
        int n=grid.size()-1,ans=0;
        for(int i=0;i<n;i++){
            string f(n-i,'0');
            //cout<<g[i].substr(i+1)<<" ";
            bool flag=1;
            if(g[i].substr(i+1)==f) {
               // flag=0;
                continue;
                
            }
            for(int j=i+1;j<=n;j++){
                if(g[j].substr(i+1)==f){
                    ans+=(j-i);
                    flag=0;
                    string t=g[j];
                    g.erase(g.begin()+j);
                    g.insert(g.begin(),t);
                    break;
                }
            }
            if(flag) return -1;
        }
        return ans;
    }
};
