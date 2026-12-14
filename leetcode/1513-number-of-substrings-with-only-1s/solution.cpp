class Solution {
public:
    int numSub(string s) {
        long long ans=0,n=0,m=1e9+7;
        s+='0';
        for(char i:s){
            if(i=='1') n++;
            else {
                ans=(ans%m+((n*(n+1))/2)%m)%m;
                n=0;}
            
        }
        return ans%m;
    }
};
