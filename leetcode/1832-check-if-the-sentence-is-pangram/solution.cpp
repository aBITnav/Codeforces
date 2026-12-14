class Solution {
public:
    bool checkIfPangram(string s) {
        map<char,int> m;
        for(char i:s) m[i]++;
        for(char i='a';i<='z';i++) if(!m[i]) return false;
        return true;
    }
};
