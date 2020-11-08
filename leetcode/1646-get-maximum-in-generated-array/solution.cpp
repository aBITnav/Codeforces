class Solution {
public:
    int getMaximumGenerated(int n) {
        int a[n+1],mx=0;
        if(n<2) return n;
        a[0]=0,a[1]=1;
        for(int i=2;i<=n;i++){
            if(i%2) a[i]=a[i/2]+a[i/2+1];
            else a[i]=a[i/2];
            mx=max(mx,a[i]);
        }
        return mx;
    }
    
};
