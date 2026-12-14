class Solution {
public:
    int countPairs(vector<int>& d) {
        vector<int> m(2100000);
        
        vector<int> p(22);
        p[0]=1;
        long long ans=0,M=1e9+7;
        for(int i=1;i<22;i++) p[i]=p[i-1]*2;
        for(int i:d){
            for(int j:p){
                if(j-i>=0)
                ans=(ans+m[j-i])%M;
                //if(ans>=M) ans-=M;
            }
                
            m[i]++;
        }
        return ans;
    }
};
