class Solution {
public:
    int knightDialer(int n) {
        int dx[8]={1,2,2,1,-1,-2,-2,-1};
        int dy[8]={2,1,-1,-2,-2,-1,1,2};
        int dp[n][4][3],x,y,ans=0,m=1e9+7;
        memset(dp,0,sizeof(dp));
        for(int i=0;i<3;i++) for(int j=0;j<3;j++) dp[0][i][j]=1;
        dp[0][3][1]=1;
        for(int k=1;k<n;k++)
            for(int i=0;i<4;i++)
                for(int j=0;j<3;j++)
                    for(int p=0;p<8;p++){
                        x=i+dx[p];
                        y=j+dy[p];
                        if(x<0 or y<0 or x>3 or y>2 or (x==3 and y!=1 )) continue;
                        dp[k][x][y]=(dp[k][x][y]%m+dp[k-1][i][j]%m)%m;
                    }
        //cout<<dp[n-1][3][0];
        for(int i=0;i<4;i++) 
            for(int j=0;j<3;j++)
                ans=(ans%m+dp[n-1][i][j]%m)%m;
        return ans;
    }
};
