class Solution {
public:
    int maxLengthBetweenEqualCharacters(string s) {
        map<char,int> l;
        for(int i=0;i<s.size();i++) l[s[i]]=i;
        int ans=-1;
        for(int i=0;i<s.size();i++){
            ans=max(ans,l[s[i]]-i-1);
        }
        return ans;
    }
};
