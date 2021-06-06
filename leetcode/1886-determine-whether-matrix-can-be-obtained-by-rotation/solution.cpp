class Solution {
public:
    void rotate(vector<vector<int>>& a) {
        int n=a.size();
        for(int i=0;i<n/2;i++) swap(a[i],a[n-1-i]);
        for(int i=0;i<n;i++)
            for(int j=i;j<n;j++)
                swap(a[i][j],a[j][i]);
    }
        
    bool findRotation(vector<vector<int>>& a, vector<vector<int>>& b) {
        if(a==b) return true;
        rotate(a);
        if(a==b) return true;
        rotate(a);
        if(a==b) return true;
        rotate(a);
        if(a==b) return true;
        return false;
    }
};
