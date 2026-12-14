class Solution {
public:
    int largestSubmatrix(vector<vector<int>>& a) {
        int m=a.size(),n=a[0].size();
        int mx=0;
        for(int i=1;i<m;i++)
            for(int j=0;j<n;j++)
                if(a[i][j]) a[i][j]+=a[i-1][j];
        for(int i=0;i<m;i++) sort(a[i].rbegin(),a[i].rend());
        for(int i=0;i<m;i++)
            for(int j=0;j<n;j++)
                mx=max(mx,(j+1)*a[i][j]);
        return mx;
    }
};
