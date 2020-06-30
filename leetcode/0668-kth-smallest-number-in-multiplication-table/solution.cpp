class Solution {
public:
    bool chk(int mid,int m,int n,int k){
        int s=0;
        for(int i=1;i<=m;i++)
            s+=min(mid/i,n);
        return s>=k;
    }
    int findKthNumber(int m, int n, int k) {
        int l=1,r=m*n,mid;
        while(l<=r){
            mid=(l+r)/2;
            if(chk(mid,m,n,k)) r=mid-1; 
            else l=mid+1;
        }
        return l;
    }
};
