class Solution {
public:
    string convert(string s, int row) {
        int n=s.size();
        if(row==1) return s;
        int m=n/(row-1),k=0;
        vector<vector<char>> g(row,vector<char> (m+1,'#'));
        g[0][0]=s[k++];
        for(int j=0;k<n and j<=m;j++){
            if(j%2==0) {
                for(int i=1;i<row and k<n;i++)
                    g[i][j]=s[k++];
            } else {
                for(int i=row-2;i>=0 and k<n;i--)
                    g[i][j]=s[k++];
            }
        }
        string ans;
        for(auto i:g) for(char j:i) if(j!='#') ans+=j;
        return ans;
    }
};
