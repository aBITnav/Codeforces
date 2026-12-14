class Solution {
public:
    int longestPalindrome(string s) {
        vector<int> f(128);
        for(char i:s) f[i]++;
        int ans=0,od=0;
        for(int i:f) if(i%2) od=1,ans+=i-1; else ans+=i;
        return ans+od;
    }
};
