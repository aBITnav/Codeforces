class Solution {
public:
    vector<vector<int>> kClosest(vector<vector<int>>& points, int K) {
        vector<pair<int,pair<int,int>>> v;
        for(auto i:points){
            int x=i[0],y=i[1];
            v.push_back({x*x+y*y,{x,y}});
        }
        sort(v.begin(),v.end());
        vector<vector<int>> ans;
        for(int i=0;i<K;i++) 
            ans.push_back({v[i].second.first,v[i].second.second});
        return ans;
    }
};
