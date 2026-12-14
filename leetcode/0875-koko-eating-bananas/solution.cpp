class Solution {
public:
    bool chk(int m,vector<int>& p, int h){
        int s=0;
        for(int i:p) s+=ceil((i*1.0)/m);
        return s<=h;
    }
    int minEatingSpeed(vector<int>& p, int h) {
        int l=1,r=1e8,m;
        while(l<=r){
            m=l+(r-l)/2;
            if(chk(m,p,h)) r=m-1;
            else l=m+1;
        }
        return l;
    }
};
