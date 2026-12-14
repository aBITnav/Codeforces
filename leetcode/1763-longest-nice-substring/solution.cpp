class Solution {
public:
    bool chk(string s){
        for(char i:s){
            if(i>='A' and i<='Z'){
                char t=i+'a'-'A';
                if(find(s.begin(),s.end(),t)==s.end()) return false;
            }
        }
        for(char i:s){
            if(i>='a' and i<='z'){
                char t=i+'A'-'a';
                if(find(s.begin(),s.end(),t)==s.end()) return false;
            }
        }
        return true;
    }
    string longestNiceSubstring(string s) {
        string ans="";
        for(int i=0;i<s.size();i++){
            string temp="";
            for(int j=i;j<s.size();j++){
                temp+=s[j];
                if(chk(temp)) {
                    if(temp.size()>ans.size()) ans=temp;
                }
            }
        }
        return ans;
    }
};
