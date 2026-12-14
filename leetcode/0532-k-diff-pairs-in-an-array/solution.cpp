class Solution {
public:
    int findPairs(vector<int>& nums, int k) {
        unordered_set<int> m,s;
        sort(nums.begin(),nums.end());
        for(int i:nums){
            if(m.find(i-k)!=m.end()) s.insert(i);
            m.insert(i);
        }
        return s.size();
    }
};
