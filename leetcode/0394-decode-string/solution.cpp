class Solution {
public:
    string solve(const string& s,int& i){
        string ans="";
        while(i<s.size() and s[i]!=']'){
            if(s[i]>='0' and s[i]<='9'){
                int n=0;
                while(s[i]!='[')
                    n=n*10+s[i++]-'0';
                i++;
                string t=solve(s,i);
                i++;
                while(n--) ans+=t;
            }
            else ans+=s[i++];
        }
        return ans;
    }
    string decodeString(string s) {
        int i=0;
        return solve(s,i);
        
    }
};
