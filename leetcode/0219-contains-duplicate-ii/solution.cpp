class Solution {
public:
    bool containsNearbyDuplicate(vector<int>& nums, int k) {
        multiset<int> s;
        for(int i=0;i<=min(k,(int)nums.size()-1);i++) {
            if(s.count(nums[i])) return true;
            s.insert(nums[i]);
        }
        for(int i=k+1;i<nums.size();i++){
            s.erase(s.find(nums[i-k-1]));
            if(s.count(nums[i])) return true;
            s.insert(nums[i]);
        }
        return false;
        
    }
};
