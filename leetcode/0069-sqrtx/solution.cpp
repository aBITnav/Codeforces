class Solution {
public:
    int mySqrt(int x) {
        long long l=0,r=x,m;
        while(l<=r){
            m=(l+r)/2;
            if(m*m<=x and (m+1)*(m+1)>x) return m;
            else if(m*m<x) l=m+1;
            else r=m-1;
        }
        return m;
    }
};
