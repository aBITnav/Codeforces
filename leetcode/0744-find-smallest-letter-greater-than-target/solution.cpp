class Solution {
public:
    char nextGreatestLetter(vector<char>& a, char k) {
        int l=0,r=a.size()-1,m,n=a.size();
        while(l<=r){
            m=(l+r)/2;
            if(a[m]>k) r=m-1;
            else l=m+1;
        }
       if(l==n) return a[0];
        return a[l];
    }
};
