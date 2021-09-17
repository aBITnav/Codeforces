class Solution {
public:
    vector<vector<int>> intervalIntersection(vector<vector<int>>& fi, vector<vector<int>>& se) {
        int l=0,r=0;
        vector<vector<int>> ans;
        while(l<fi.size() and r<se.size()){
            if((fi[l][0]<=se[r][0] and se[r][0]<=fi[l][1]) or 
               (se[r][0]<=fi[l][0] and fi[l][0]<=se[r][1]))
            {
                ans.push_back({max(fi[l][0],se[r][0]),min(fi[l][1],se[r][1])});
            }
            if(fi[l][1]<=se[r][1]) l++;
            else r++;
        }
        return ans;
    }
};
