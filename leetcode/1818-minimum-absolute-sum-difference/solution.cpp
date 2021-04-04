class Solution {
public:
    int minAbsoluteSumDiff(vector<int>& nums1, vector<int>& nums2) {
        set<long long> a(nums1.begin(),nums1.end());
        long long s=0,M=1e9+7;
        for(long long i=0;i<nums1.size();i++) {
            s+=abs(nums1[i]-nums2[i]);
        }
        long long mn=s;
        for(long long i=0;i<nums1.size();i++){
            auto h=a.upper_bound(nums2[i]);
            auto l=h;
            if(l!=a.begin()) l=prev(l);
            long long d=1e9;
            if(h!=a.end()) d=min(d,abs((*h)-nums2[i]));
             d=min(d,abs(nums2[i]-(*l)));
            mn=min(mn,s-abs(nums1[i]-nums2[i])+d);
        }
        return mn%M;
    }
};
