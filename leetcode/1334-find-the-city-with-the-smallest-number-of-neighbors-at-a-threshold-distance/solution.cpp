class Solution {
public:
    int findTheCity(int n, vector<vector<int>>& edges, int k) {
        vector<vector<int>> v(n,vector<int> (n,1e7));
        for(auto i:edges){
            v[i[0]][i[1]]=i[2];
            v[i[1]][i[0]]=i[2];
        }
        for(int k=0;k<n;k++) for(int i=0;i<n;i++) for(int j=0;j<n;j++){
            v[i][j]=min(v[i][j],v[i][k]+v[k][j]);
        }
        int mn=1e9,ans;
        for(int i=0;i<n;i++){
            int c=0;
            for(int j=0;j<n;j++) if(i!=j and v[i][j]<=k) c++;
            //cout<<c<<" ";
            if(c<=mn) mn=c,ans=i;
        }
        return ans;
            
            
            
    }
};
