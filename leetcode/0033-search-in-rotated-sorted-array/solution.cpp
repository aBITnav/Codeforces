class Solution {
public:
    int search(vector<int>& a, int target) {
        int l=0,r=a.size()-1,m;
        while(l<=r){
            m=(l+r)/2;
            if(a[m]==target) return m;
            if(a[m]>=a[l]){
                if(target>=a[l] and target<=a[m]) r=m-1;
                else l=m+1;
            } else {
                if(target>=a[m] and target<=a[r]) l=m+1;
                else r=m-1;
            }
        }
        // if(l<a.size() and a[l]==target) return l;
        // if(r>=0 and a[r]==target) return r;
        return -1;
    }
};
