class Solution {
public:
    int canBeTypedWords(string text, string brokenLetters) {
        text+=" ";
        int c=0,ans=0;
        map<char,int> na;
        for(char i:brokenLetters) na[i]++;
        for(char i:text){
            if(i==' '){
                if(c==0) ans++;
                c=0;
            }
            if(na[i]) c=1;
        }
        return ans;
    }
};
