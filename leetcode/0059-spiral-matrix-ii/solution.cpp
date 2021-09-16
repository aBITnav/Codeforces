class Solution {
public:
    vector<vector<int>> generateMatrix(int n) {
        int c=0,l=0,r=n-1;
        vector<vector<int>> v(n,vector<int> (n,n*n));
        while(l<r){
            for(int i=l;i<r;i++) v[l][i]=++c;
            for(int i=l;i<r;i++) v[i][r]=++c;
            for(int i=r;i>l;i--) v[r][i]=++c;
            for(int i=r;i>l;i--) v[i][l]=++c;
            l++,r--;
        }
        return v;
    }
};
