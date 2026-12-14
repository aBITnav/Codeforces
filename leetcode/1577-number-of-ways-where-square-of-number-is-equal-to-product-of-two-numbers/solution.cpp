class Solution {
public:
    int solve(vector<int>& a,vector<int>& b){
        int ans=0;
        for(long long i:a){
            long long sq=i*i;
            map<long long,long long> m; 
            for(long long j:b){
                if(sq%j==0){
                    ans+=m[sq/j];
                    m[j]++;
                }
            }
        }
        return ans;
    }
    int numTriplets(vector<int>& nums1, vector<int>& nums2) {
        return solve(nums1,nums2)+solve(nums2,nums1);
    }
};
