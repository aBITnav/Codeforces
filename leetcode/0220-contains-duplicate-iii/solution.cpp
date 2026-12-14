class Solution {
public:
    bool in(multiset<long>& s,long x,long k){
        auto i=s.upper_bound(x);
        if(i!=s.end()){
            if(*i-x<=k) return true;
        }
        if(i!=s.begin()){
            auto p=prev(i);
            if(x-*p<=k) return true;
        }
        s.insert(x);
        return false;
    }
    bool containsNearbyAlmostDuplicate(vector<int>& nums, int k, int t) {
        int i=0;
        multiset<long> s;
        for(;i<nums.size();i++) {
            if(i>k) s.erase(s.find(nums[i-k-1]));
            if(in(s,nums[i],t)) return true;
        }
        return false;
    }
};
