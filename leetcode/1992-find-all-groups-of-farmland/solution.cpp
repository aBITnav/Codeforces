class Solution {
public:
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        vector<vector<int>> res;
        int m=land.size(),n=land[0].size();
        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                if(land[i][j]==1){
                    vector<int> cur={i,j};
                    int x=i,y=j;
                    while(x<m and land[x][j]==1) x++;
                    while(y<n and land[i][y]==1) y++;
                    cur.push_back(x-1);
                    cur.push_back(y-1);
                    res.push_back(cur);
                    for(int i1=i;i1<x;i1++) for(int j1=j;j1<y;j1++) land[i1][j1]=2;
                }
            }
        }
        return res;
    }
};
