class Solution {
public:
    vector<int> findRightInterval(vector<vector<int>>& in) {
        int n=in.size();
        map<int,int> m;
        vector<int> ans(n);
        
        if(!n) return ans;
        for(int i=0;i<n;i++)
            m[in[i][0]]=i;
        for(int i=0;i<n;i++){
            auto p=m.lower_bound(in[i][1]);
            if(p==m.end()) ans[i]=-1;
            else ans[i]=p->second;
        }
        return ans;
    }
};
