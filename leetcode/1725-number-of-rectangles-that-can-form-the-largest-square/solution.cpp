class Solution {
public:
    int countGoodRectangles(vector<vector<int>>& a) {
        map<int,int> m;
        int mx=0;
        for(auto i:a){
            int x=min(i[0],i[1]);
            m[x]++;
            mx=max(mx,x);
        }
        return m[mx];
    }
};
