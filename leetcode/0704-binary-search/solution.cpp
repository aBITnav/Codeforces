class Solution {
public:
    int search(vector<int>& a, int target) {
        int l=0,r=a.size(),m;
        while(l<=r){
            m=(l+r)/2;
            if(a[m]>=target) r=m-1;
            else l=m+1;
        }
        if(a[l]!=target) return -1;
        return l;
    }
};
