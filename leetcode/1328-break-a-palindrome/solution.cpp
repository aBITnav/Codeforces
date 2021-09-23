class Solution {
public:
    string breakPalindrome(string palindrome) {
        if(palindrome.size()==1) return "";
        int i=0,b=0;;
        for(;i<palindrome.size()/2;i++) if(palindrome[i]!='a'){
            palindrome[i]='a';
            b=1;
            break;
        }
        if(!b) palindrome.back()='b';
        return palindrome;
    }
};
