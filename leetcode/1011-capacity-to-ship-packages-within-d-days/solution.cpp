class Solution {
public:
    
     bool chk(int m,vector<int>& p, int h){
        int s=0,c=1;
        for(int i:p){
            s+=i;
            if(s>m){
                c++;
                s=i;
            }
            if(i>m or c>h) return false;
        }
        return true;
    }
    int shipWithinDays(vector<int>& p, int h) {
        int l=1,r=1e8,m;
        while(l<=r){
            m=l+(r-l)/2;
            if(chk(m,p,h)) r=m-1;
            else l=m+1;
        }
        return l;
    }
};
