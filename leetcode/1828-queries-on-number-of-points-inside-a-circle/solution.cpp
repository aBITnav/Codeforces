class Solution {
public:
    vector<int> countPoints(vector<vector<int>>& points, vector<vector<int>>& queries) {
        vector<int> ans;
        for(auto& q:queries){
            int c=0;
            for(auto& p:points)
                if((q[0]-p[0])*(q[0]-p[0])+(q[1]-p[1])*(q[1]-p[1])<=q[2]*q[2])
                    c++;
            ans.push_back(c);
        }
        return ans;
    }
};
