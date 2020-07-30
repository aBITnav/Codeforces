class Solution {
public:
    int reverse(int x) {
        int s=1;
        if(x==INT_MIN) return 0;
        if(x<0) {
            s=-1;
            x=abs(x);
        }
        int n=0;
        while(x!=0){
            if(n>INT_MAX/10) return 0;
            n=n*10+x%10;
            x/=10;
        }
        if(n<0) return 0;
        return s*n;
        //return n;
    }
};
