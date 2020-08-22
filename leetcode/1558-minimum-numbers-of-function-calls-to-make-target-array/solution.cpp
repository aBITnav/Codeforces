class Solution {
public:
    int lg(int n){
        int a=-1;
        while(n){
            a++;n/=2;
        }
        return a;
    }
    int minOperations(vector<int>& nums) {
        int mx=0,ans=0;
        for(int i:nums){
            mx=max(mx,lg(i));
            ans+=__builtin_popcount(i);
        }
        return ans+mx;
    }
};
