class Solution {
public:
    double findMedianSortedArrays(vector<int>& nums1, vector<int>& nums2) {
        if(nums2.size()<nums1.size()) swap(nums1,nums2);
        int n1=nums1.size(),n2=nums2.size();
        int l=0,r=n1,mid,x;
        int ls=(n1+n2+1)/2;
        
        double upx,upm,dnx,dnm;
        while(l<=r){
            mid=(l+r)/2;
            x=ls-mid;
            
            upm=(mid==0?INT_MIN:nums1[mid-1]);
            upx=(mid==n1?INT_MAX:nums1[mid]);
            dnm=(x==0?INT_MIN:nums2[x-1]);
            dnx=(x==n2?INT_MAX:nums2[x]);
            
            
            /*if(x==n2) dnx=dnm=nums2[n2-1];
            else if(x==0) dnx=dnm=nums2[0];
            else dnx=nums2[x],dnm=nums2[x-1];
            
            if(mid==n1) upx=upm=nums1[n1-1];
            else if(mid==0) upx=upm=nums1[0];
            else upx=nums1[mid],upm=nums1[mid-1];*/
            
            if(upm<=dnx and dnm<=upx){
                if((n1+n2)%2) return max(upm,dnm);
                return ((max(upm,dnm)+min(upx,dnx))/2);
            }
            
            else if(upx>=dnm) r=mid-1;
            else l=mid+1;
            
                        
                        
        }
        return 10;
        
    }
};
