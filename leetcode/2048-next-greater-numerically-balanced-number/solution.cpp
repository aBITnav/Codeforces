class Solution {
public:
    bool balance(int n){
        vector<int> f(10);
        while(n){
            f[n%10]++;
            n/=10;
        }
        for(int i=0;i<10;i++){
            if(f[i] and f[i]!=i) return false;
        }
        return true;
    }
    int nextBeautifulNumber(int n) {
        while(!balance(++n));
        return n;
    }
};
