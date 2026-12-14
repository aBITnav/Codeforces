class Solution {
public:
    int maxProductPath(vector<vector<int>>& grid) {
        int N=grid.size(),mod=1e9+7;
        if(!N) return 0;
        int M=grid[0].size();
        vector<vector<long long> > mn(N, vector<long long>(M, 2e18)); 
        vector<vector<long long> > mx(N, vector<long long>(M, -2e18));
        for (long long i = 0; i < N; i++) 
            for (long long j = 0; j < M; j++) {
                long long minVal = 2e18; 
                long long maxVal = -2e18; 
                if (!i && !j) { 
                    maxVal = grid[i][j]; 
                    minVal = grid[i][j]; 
                } 
                if(i){ 
                    minVal = min(minVal, min(mx[i - 1][j] * grid[i][j], mn[i - 1][j] * grid[i][j])); 
                    maxVal = max(maxVal, max(mx[i - 1][j] * grid[i][j], mn[i - 1][j] * grid[i][j])); 
                }  
                if(j){ 
                    minVal = min(minVal, min(mx[i][j - 1] * grid[i][j], mn[i][j - 1] * grid[i][j])); 
                    maxVal = max(maxVal, max(mx[i][j - 1] * grid[i][j], mn[i][j - 1] * grid[i][j]));
                }  
                mx[i][j] = maxVal; 
                mn[i][j] = minVal; 
        } 
        if(mx[N - 1][M - 1]<-1) return -1;
        return mx[N - 1][M - 1]%mod;

    }
};
