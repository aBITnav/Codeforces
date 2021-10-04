class Solution {
public:
    double slope(double x1,double y1,double x2,double y2){
        if(y1==y2) return 1e9;
        if(x1==x2) return 0;
        return (y2-y1)/(x2-x1);
    }
    int maxPoints(vector<vector<int>>& p) {
        int n=p.size(),mx=0;
        for(int i=0;i<n;i++){
            map<double,int> m;
            for(int j=i+1;j<n;j++){
                double s=slope(p[i][0],p[i][1],p[j][0],p[j][1]);
                m[s]++;
                mx=max(mx,m[s]);
            }
        }
        return mx+1;
    }
};
