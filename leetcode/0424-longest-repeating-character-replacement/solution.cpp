class Solution {
public:
    int characterReplacement(string s, int k) {
        vector<int> f(26);
        int j=0,mx=0;
        for(int i=0;i<s.size();i++){
            f[s[i]-'A']++;
            while(*max_element(f.begin(),f.end())+k<i-j+1 and i>=j) {
                f[s[j]-'A']--;
                j++;
            }
            mx=max(mx,i-j+1);   
        }
        return mx;
    }
};
