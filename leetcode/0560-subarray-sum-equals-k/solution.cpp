class Solution {
public:
    int subarraySum(vector<int>& nums, int k) {
        int s=0,ans=0;
        map<int,int> f;
        f[0]=1;
        for(int i:nums){
            s+=i;
            ans+=f[s-k];
            f[s]++;
        }
        return ans;
    }
};
