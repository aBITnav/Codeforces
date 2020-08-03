class Solution {
public:
    long solve(long a,long k){
        if(!a or a<k) return 0;
        long b=1,p=0;
        while(k*b<=a) {
            p=b;
            b*=2;
        }
        return p+solve(a-k*p,k);
    }
    int divide(long a, long k) {
        int s=1;
        long l=INT_MAX;
        if((a<0)^(k<0)) s=-1;
        return min(s*solve(abs(a),abs(k)),l);
        
    }
};
