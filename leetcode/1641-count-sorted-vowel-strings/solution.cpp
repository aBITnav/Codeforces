class Solution {
public:
    int solve(int i,int p,int  n){
        if(i==n-1) return 5-p;
        int sum=0;
        for(int j=p;j<5;j++){
            sum+=solve(i+1,j,n);
        }
        return sum;
    }
    int countVowelStrings(int n) {
        return solve(0,0,n);
    }
};
