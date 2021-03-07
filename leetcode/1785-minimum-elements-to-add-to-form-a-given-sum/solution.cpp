class Solution {
public:
    int minElements(vector<int>& nums, int limit, int goal) {
        long long s=0,g=goal,l=limit,ans;
        for(int i:nums) s+=i;
        g=abs(g-s);
        ans=abs((g+l-1)/l);
        return ans;
    }
};
