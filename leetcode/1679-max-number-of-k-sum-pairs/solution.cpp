class Solution {
public:
    int maxOperations(vector<int>& nums, int k) {
        map<int,int> m;
        int ans=0;
        for(int i:nums){
            if(m[k-i]) ans++,m[k-i]--;
            else m[i]++;
        }
        return ans;
    }
};
