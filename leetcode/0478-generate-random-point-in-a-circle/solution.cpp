double fRand(double fMax)
{
    double f = (double)rand() / RAND_MAX;
    return f * (fMax);
}

class Solution {
public:
    double r,x,y;
    Solution(double radius, double x_center, double y_center) {
        r=radius,x=x_center,y=y_center;
    }
    
    vector<double> randPoint() {
        double theta=fRand(4.0*acos(0.0));
        double rad=r*sqrt(fRand(1));
        vector<double> v(2);
        v[0]=x+rad*cos(theta);
        v[1]=y+rad*sin(theta);
        return v;
    }
};

/**
 * Your Solution object will be instantiated and called as such:
 * Solution* obj = new Solution(radius, x_center, y_center);
 * vector<double> param_1 = obj->randPoint();
 */
