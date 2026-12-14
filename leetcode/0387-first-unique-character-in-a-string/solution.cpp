class Solution {
public:
    int firstUniqChar(string s) {
        vector<int> f(128);
        for(char i:s) f[i]++; 
        for(int i=0;i<s.size();i++) if(f[s[i]]==1) return i;
        return -1;
    }
};
