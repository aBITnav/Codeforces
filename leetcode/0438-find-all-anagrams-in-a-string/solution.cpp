class Solution {
public:
    vector<int> findAnagrams(string s, string p) {
        vector<int> ans;
        vector<int> fs(26),fp(26);
        int k=p.size();
        for(int i:p) fp[i-'a']++;
        for(int i=0;i<min(p.size(),s.size());i++) fs[s[i]-'a']++;
        if(fp==fs) ans.push_back(0);
        for(int i=k;i<s.size();i++){
            fs[s[i]-'a']++;
            fs[s[i-k]-'a']--;
            if(fp==fs) ans.push_back(i-k+1);
        }
        return ans;
    }
};
