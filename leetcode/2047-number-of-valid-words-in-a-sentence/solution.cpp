class Solution {
public:
    bool alpha(char c){
        return (c>='a' and c<='z');
    }
    bool chk(string& s){
        int h=0;
        if(s.size()==0) return false;
        for(int i=0;i<s.size();i++){
            if(s[i]>='0' and s[i]<='9') return false;
            if(s[i]=='-'){
                h++;
                if(h>1) return false;
                if(i>0 and alpha(s[i-1]) and i<s.size()-1 and alpha(s[i+1]));
                else return false;
            }
            if(s[i]=='.' or s[i]==',' or s[i]=='!'){
                if(i!=s.size()-1) return false;
            }
        }
        return true;
    }
    int countValidWords(string s) {
        string t;
        int ans=0;
        for(int i=0;i<s.size();i++){
            if(s[i]==' '){
                if(chk(t)) ans++;
                t="";
            } else t+=s[i];
        }
        ans+=chk(t);
        return ans;
    }
};
