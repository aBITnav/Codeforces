class Solution {
public:
    bool canConstruct(string r, string s) {
        vector<int> f(128);
        for(char i:s) f[i]++;
        for(char i:r) if(f[i]) f[i]--; else return false;
        return true;
    }
};
