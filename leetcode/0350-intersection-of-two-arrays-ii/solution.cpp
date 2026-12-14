class Solution {
public:
    vector<int> intersect(vector<int>& nums1, vector<int>& nums2) {
        vector<int> f1(1001),ans;
        for(int i:nums1) f1[i]++;
        for(int i:nums2) if(f1[i]){
            ans.push_back(i);
            f1[i]--;
        }
        return ans;
    }
};
