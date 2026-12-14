class Solution {
public:
    bool chk(int m,vector<int>& a, int t){
        int s=0;
        for(int i:a)
            s+=ceil((i*1.0)/m);
        return s<=t;
    }
    int smallestDivisor(vector<int>& a, int t) {
        int l=1,r=1e7,m;
        while(l<=r){
            m=(l+r)/2;
            if(chk(m,a,t)) r=m-1;
            else l=m+1;
        }
        return l;
    }
};
