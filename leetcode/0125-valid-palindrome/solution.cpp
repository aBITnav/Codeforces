class Solution {
public:
    bool isPalindrome(string s) {
        string t="";
        for(char i:s){
            if((i>='a' and i<='z') or (i>='0' and i<='9')) t+=i;
            else if(i>='A' and i<='Z') t+=(i-'A'+'a');
        }
        string r=t;
        reverse(r.begin(),r.end());
        return r==t;
    }
};
