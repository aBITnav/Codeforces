#define pii pair<int,int>
class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int,int> m;
        for(int i:nums) m[i]++;
        priority_queue<pii> q;
        for(auto i:m){
            q.push({-i.second,i.first});
            if(q.size()>k) q.pop();
        }
        vector<int> v;
        while(!q.empty()){
            v.push_back(q.top().second);
            q.pop();
        }
        return v;
    }
};
