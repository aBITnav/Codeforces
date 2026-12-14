class Solution {
public:
    bool cap(char a){
        return (a>='A' and a<='Z');
    }
    bool detectCapitalUse(string word) {
        if(word.size()<2) return true;
        if(!cap(word[0])){
            for(char i:word) if(cap(i)) return false;
        }
        else{
            for(int i=2;i<word.size();i++){
                if(cap(word[i])!=cap(word[i-1])) return false;
            }
        }
        return true;
        
    }
};
