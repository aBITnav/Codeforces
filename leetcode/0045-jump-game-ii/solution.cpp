class Solution {
public:
    int jump(vector<int>& a) {
        int l=0,r=0,j=0;
        while(r<a.size()-1){
            int mx=0;
            for(int i=l;i<=r;i++) mx=max(mx,a[i]+i);
            l=r+1;
            r=mx;
            j++;
        }
        return j;
    }
};
