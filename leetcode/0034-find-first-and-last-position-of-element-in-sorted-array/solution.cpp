class Solution {
public:
    int fo(vector<int>& a, int k){
        int l=0,r=a.size()-1,m;
        while(l<=r){
            m=(l+r)/2;
            if(a[m]>=k) r=m-1;
            else l=m+1;
        }
        if(a[l]==k) return l;
        return -1;
    }
    int lo(vector<int>& a, int k){
        int l=0,r=a.size()-1,m;
        while(l<=r){
            m=(l+r)/2;
            if(a[m]>k) r=m-1;
            else l=m+1;
        }
        if(a[r]==k) return r;
        return -1;
    }
    vector<int> searchRange(vector<int>& a, int k) {
        if(a.size()==0 or k<a[0] or k>a[a.size()-1]) return {-1,-1};
        return {fo(a,k),lo(a,k)};
    }
};
