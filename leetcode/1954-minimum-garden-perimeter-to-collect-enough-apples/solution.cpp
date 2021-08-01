class Solution {
public:
    long long minimumPerimeter(long long a) {
        long long l=0,r=1e6  ,m;
        while(l<=r){
            m=(l+r)/2;
            if((2*m*(m+1)*(2*m+1))>=a) r=m-1;
            else l=m+1;
        }
        return 8*l;
    }
};
