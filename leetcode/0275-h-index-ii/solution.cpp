class Solution {
public:
    int hIndex(vector<int>& a) {
        int l=0,r=a.size()-1,m;
        while(l<=r){
            m=(l+r)/2;
            if(a.size()-m>a[m]) l=m+1;
            else r=m-1;
        }
        return a.size()-l;
    }
};
