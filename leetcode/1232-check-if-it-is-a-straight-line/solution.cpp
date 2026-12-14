class Solution {
public:
    bool checkStraightLine(vector<vector<int>>& c) {
        if(c.size()<3) return true;
        double m=((c[1][1]-c[0][1])*1.0)/(c[1][0]-c[0][0]);
        for(int i=2;i<c.size();i++){
            double s=((c[i][1]-c[i-1][1])*1.0)/(c[i][0]-c[i-1][0]);
            if(abs(m-s)>0.00000001) return false;
        }
        return true;
        
        
    }
};
