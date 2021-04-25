class Solution {
public:
    int maxBuilding(int n, vector<vector<int>>& r) {
        r.push_back({1,0});  
        r.push_back({n,n});
        sort(r.begin(),r.end());
        for(int i=r.size()-2;i>=0;i--)
            r[i][1]=min(r[i][1],r[i+1][1]+r[i+1][0]-r[i][0]);
        int mx=0;
        for(int i=1;i<r.size();i++){
            int d=r[i-1][1]+r[i][0]-r[i-1][0];
            r[i][1]=min(r[i][1],d);
            mx=max(mx,(d+r[i][1])/2);
        }
        return mx;
    }
};
