class Solution {
public:
    vector<vector<int>> generate(int n) {
        vector<vector<int>> v={{1}};
        for(int i=1;i<n;i++){
            vector<int> c=v[i-1];
            for(int j=1;j<i;j++)
                c[j]=v[i-1][j]+v[i-1][j-1];
            c.push_back(1);
            v.push_back(c);
        }
        return v;
    }
};
