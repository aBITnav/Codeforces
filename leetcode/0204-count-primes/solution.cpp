class Solution {
public:
    int countPrimes(int n) {
        bool com[n+1];
        int c=0;
        memset(com,false,sizeof(com));
        for(long long i=2;i<n;i++){
            if(!com[i]) {
                c++;
                for(long long j=2*i;j<n;j+=i) com[j]=1;
            }
        }
        return c;
    }
};
