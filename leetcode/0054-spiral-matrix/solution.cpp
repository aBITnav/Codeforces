class Solution {
public:
    vector<int> spiralOrder(vector<vector<int>>& A) {
        vector<int> v;
        int m=A.size();
        if(m==0) return v;
        int n=A[0].size();
        int u=0,d=m-1,l=0,r=n-1;
        while(v.size()<m*n){
            for(int i=l;i<=r and v.size()<m*n;i++)
               v.push_back(A[u][i]);
            for(int i=u+1;i<d and v.size()<m*n;i++)
               v.push_back(A[i][r]);
            for(int i=r;i>l and v.size()<m*n;i--)
              v.push_back(A[d][i]);
            for(int i=d;i>u and v.size()<m*n;i--)
               v.push_back(A[i][l]);
            l++;u++;r--;d--;
        }
        return v;
    }
};
