class Solution {
public:
    int dis(vector<int>& p1,vector<int>& p2){
        return (p1[1]-p2[1])*(p1[1]-p2[1])+(p1[0]-p2[0])*(p1[0]-p2[0]);
    }
    int numberOfBoomerangs(vector<vector<int>>& points) {
        int n=points.size(),ans=0;
        for(int i=0;i<n;i++){
            map<int,int> m;
            for(int j=0;j<n;j++) m[dis(points[i],points[j])]++;
            for(auto i:m){
                ans+=(i.second*(i.second-1));
            }
        }
        return ans;
    }
};
