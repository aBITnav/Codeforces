class Solution {
public:
    
    int concatenatedBinary(int n) {
        
        int m=1e9+7;
        long long p=1;
        //reverse(ans.begin(),ans.end());
        long long num=0;
        for(int i=n;i>0;i--) {
            int t=i;
            num=(num+(p*t))%m;
            while(t>=1){
                p=(p<<1)%m;
                t/=2;
            }
        }
        
        
        return num;
    }
};
