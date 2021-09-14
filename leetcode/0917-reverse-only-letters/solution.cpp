class Solution {
public:
    bool isLetter(char c){
        return (c>='a' and c<='z') or (c>='A' and c<='Z'); 
    }
    string reverseOnlyLetters(string s) {
        int l=0,r=s.size()-1;
        while(l<r){
            if(isLetter(s[l]) and isLetter(s[r])){
                swap(s[l],s[r]);
                l++,r--;
            } else {
                if(!isLetter(s[l])) l++;
                if(!isLetter(s[r])) r--;
            }
        }
        return s;
    }
};
