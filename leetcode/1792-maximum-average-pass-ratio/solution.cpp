#define pii pair<double,pair<double,double>>
#define fi first
#define se second
class Solution {
public:
    double maxAverageRatio(vector<vector<int>>& classes, int ex) {
        priority_queue<pii> q;
        double s=0;
        for(auto i:classes){
            double n=i[0],d=i[1];
            q.push({(d-n)/(d*(d+1)),{n,d}});
            s+=n/d;
        }
        for(int i=0;i<ex;i++){
            double n=q.top().se.fi,d=q.top().se.se;
            q.pop();
            s-=n/d;
            n+=1,d+=1;
            s+=n/d;
            q.push({(d-n)/(d*(d+1)),{n,d}});
        }
        return s/classes.size();
        
    }
};
