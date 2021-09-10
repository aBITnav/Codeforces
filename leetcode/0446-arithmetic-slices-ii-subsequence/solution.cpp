class Solution {
public:
    int numberOfArithmeticSlices(vector<int>& a) {
        int n=a.size();
        long long ans=0;
        map<long long,long long> dp[n];
        for(int i=0;i<n;i++){
            for(int j=0;j<i;j++){
               long long d=(long long)a[i]-a[j];
                dp[i][d]+=1;
                if(dp[j].count(d)) {
                    dp[i][d]+=dp[j][d];
                    ans+=dp[j][d];
                } 
            }
        }
        return ans;
    }
};
