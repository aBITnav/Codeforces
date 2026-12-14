class Solution {
public:
    vector<int> twoOutOfThree(vector<int>& nums1, vector<int>& nums2, vector<int>& nums3) {
        vector<int> f1(101),f2(101),f3(101);
        for(int i:nums1) f1[i]=1;
        for(int i:nums2) f2[i]=1;
        for(int i:nums3) f3[i]=1;
        vector<int> ans;
        for(int i=1;i<=100;i++) if(f1[i]+f2[i]+f3[i]>1) ans.push_back(i);
        return ans;
    }
};
