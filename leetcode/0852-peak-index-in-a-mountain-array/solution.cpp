class Solution {
public:
    int peakIndexInMountainArray(vector<int>& a) {
        int l=1,r=a.size()-2,m;
        while(l<=r){
            m=(l+r)/2;
            if(a[m+1]<a[m]) r=m-1;
            else l=m+1;
        }
        return l;
    }
};
