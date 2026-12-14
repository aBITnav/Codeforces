class Solution {
public:
    int countHomogenous(string s) {
        long long ans=0,c=1,M=1e9+7;
        s+="#";
        for(int i=1;i<s.size();i++){
            if(s[i]==s[i-1]) c++;
            else{
                ans=(ans+(c*(c+1))/2)%M;
                c=1;
            }
        }
        return ans;
    }
};
