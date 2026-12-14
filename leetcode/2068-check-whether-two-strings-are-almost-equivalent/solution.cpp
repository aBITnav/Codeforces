class Solution {
public:
    bool checkAlmostEquivalent(string word1, string word2) {
        map<char,int> f1,f2;
        for(char i:word1) f1[i]++;
        for(char i:word2) f2[i]++;
        for(char i='a';i<='z';i++){
            if(abs(f1[i]-f2[i])>3) return false;
        }
        return true;
    }
};
