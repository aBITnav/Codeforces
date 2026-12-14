class Solution {
public:
    int minimumSize(vector<int>& a, int op) {
        int l=1,r=1e9+2,m;
        while(l<=r){
            m=(l+r)/2;
            int s=0;
            for(int i:a) s+=(i+m-1)/m-1;
            if(s<=op) r=m-1;
            else l=m+1;
        }
        return l;
    }
};
