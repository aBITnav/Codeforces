class Solution {
public:
    int solve(int n,bool dir){
        if(n==1) return 1;
        int ans=2*solve(n/2,!dir);
        if(dir and n%2==0) ans--;
        return ans;
    }
    int lastRemaining(int n) {
        return solve(n,0);
    }
};
