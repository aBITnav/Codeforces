class Solution {
public:
    int lastStoneWeightII(vector<int>& a) {
        int s=0,i,n;
        for(int i:a) s+=i;
        n=s/2;
        int dp[n+1];
        memset(dp,0,sizeof(dp));
        dp[0]=1;
	    for(int i:a)
		    for(int j=n;j>=i;j--) 
                dp[j]=dp[j] or dp[j-i];
	    for(i=n;i>=0;i--)
            if(dp[i]) break;
        return s-2*i;
    }
};
