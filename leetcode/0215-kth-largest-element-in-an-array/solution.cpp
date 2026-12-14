class Solution {
public:
    int findKthLargest(vector<int>& nums, int k) {
        multiset<int> q;
        for(int i:nums){
            q.insert(i);
            if(q.size()>k) q.erase(q.begin());
        }
        return *q.begin();
    }
};
