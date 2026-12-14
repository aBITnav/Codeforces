class Solution {
public:
    static bool comp(pair<string,int> a,pair<string,int> b){
        if(a.second==b.second) return a.first<b.first;
        return a.second>b.second;
    }
    vector<string> topKFrequent(vector<string>& words, int k) {
        unordered_map<string,int> f;
        for(auto i:words) f[i]++;
        vector<pair<string,int>> w(f.begin(),f.end());
        sort(w.begin(),w.end(),comp);
        vector<string> ans;
        for(int i=0;i<k;i++){
            ans.push_back(w[i].first);  
        }
        return ans;
    }
};
