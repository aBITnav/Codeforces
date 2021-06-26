class Solution {
public:
    string removeOccurrences(string s, string part) {
        string ans;
        int n=part.size();
        for(int i=0;i<s.size();i++){
            ans+=s[i];
            while(ans.size()>=n and ans.substr(ans.size()-n)==part){
                for(int i=0;i<n;i++) ans.pop_back();
            }
        }
        return ans;
    }
};
