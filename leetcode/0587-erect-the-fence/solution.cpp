class Solution {
public:
    int cross(vector<int> p1, vector<int> p2, vector<int> p3){
        return (p3[1]-p2[1])*(p2[0]-p1[0]) - (p2[1]-p1[1])*(p3[0]-p2[0]);
    }
    vector<vector<int>> outerTrees(vector<vector<int>>& trees) {
        sort(trees.begin(),trees.end());
        set<vector<int>> s;
        vector<vector<int>> l,r;
        for(auto i:trees){
            while(l.size()>1 and cross(l[l.size()-2],l.back(),i) > 0)
                l.pop_back();
            while(r.size()>1 and cross(r[r.size()-2],r.back(),i) < 0)
                r.pop_back();
            l.push_back(i);
            r.push_back(i);
        }
        for(auto i:l) s.insert(i);
        for(auto i:r) s.insert(i);
        vector<vector<int>> res(s.begin(),s.end());
        return res;
    }
};
