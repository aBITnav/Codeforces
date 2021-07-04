bool comp(pair<int,int> a,pair<int,int> b){
    return ceil((a.first*1.0)/a.second) < ceil((b.first*1.0)/b.second);
}
class Solution {
public:
    int eliminateMaximum(vector<int>& dist, vector<int>& speed) {
        vector<pair<int,int>> v;
        int n=dist.size();
        for(int i=0;i<n;i++) v.push_back({dist[i],speed[i]});
        sort(v.begin(),v.end(),comp);
        for(auto i:v) cout<<i.first<<" ";cout<<endl;
        for(int i=1;i<n;i++) if(i*v[i].second>=v[i].first) return i;
        return n;
    }
};
