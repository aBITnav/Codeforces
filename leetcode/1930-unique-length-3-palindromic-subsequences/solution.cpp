class Solution {
public:
    int countPalindromicSubsequence(string s) {
        vector<int> fo(200,0),lo(200,0);
        s='#'+s;
        for(int i=1;i<s.size();i++){
            if(fo[s[i]]==0) fo[s[i]]=i;
            lo[s[i]]=i;
        }
        int ans=0;
        for(int i='a';i<='z';i++){
            unordered_set<char> us;
            for(int j=fo[i]+1;j<lo[i];j++){
                us.insert(s[j]);
            }
            ans+=us.size();
        }
        return ans;
    }
};
