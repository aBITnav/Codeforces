class Solution {
public:
    int searchInsert(vector<int>& a, int target) {
        int l=0,r=a.size()-1,m;
        while(l<=r){
            m=(l+r)/2;
            if(a[m]>=target) r=m-1;
            else l=m+1;
        }
        return l;
    }
};
