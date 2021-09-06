class Solution {
public:
    bool checkInclusion(string s1, string s2) {
        vector<int> a1(26),a2(26);
        for(char i:s1) a1[i-'a']++;
        int k=s1.size();
        for(int i=0;i<min(k,(int)s2.size());i++) a2[s2[i]-'a']++;
        if(a1==a2) return true;
        for(int i=k;i<s2.size();i++){
            a2[s2[i]-'a']++;
            a2[s2[i-k]-'a']--;
            if(a1==a2) return true;
        }
        return false;
    }
};
