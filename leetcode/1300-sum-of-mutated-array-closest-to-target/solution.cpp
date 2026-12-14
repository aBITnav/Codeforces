class Solution {
public:
    int chk(int m,vector<int>& a){
        int s=0;
        for(int i:a)  s+=min(i,m);
        return s;
    }
    int findBestValue(vector<int>& a, int t) {
        int l=1,r=1e6,m,s=0,mx=0;
        for(int i:a){
            s+=i;
            mx=max(mx,i);
        }
        if(s<=t) return mx;
        
        while(l<=r){
            m=(l+r)/2;
            if(chk(m,a)>=t) r=m-1;
            else l=m+1;
        }
        if(abs(chk(l,a)-t)>=abs(t-chk(l-1,a))) 
            return l-1;
        return l;
    }
};
