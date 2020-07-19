class Solution {
public:
    int solve(int a,int b,int k){
        //cout<<a<<" "<<b<<endl;
        if(a==0 and b<k) return 0;
        return a+solve((a+b)/k,(a+b)%k,k);
    }
    int numWaterBottles(int n, int k) {
        return solve(n,0,k);
        cout<<endl;
    }
};
