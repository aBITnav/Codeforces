class Solution {
public:
    double solve(double x,int n){
        if(n==0) return 1;
        double a=solve(x,n/2);
        if(n%2) return x*a*a;
        return a*a;
    }
    
    double myPow(double x, int n) {
        if(n<0) return solve(1/x,n);
        return solve(x,n);
    }
};
