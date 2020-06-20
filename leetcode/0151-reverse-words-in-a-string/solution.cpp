class Solution {
public:
    string reverseWords(string s) {
        vector<string> word;
        
        s+=" ";
        string c="";
        for(int i=0;i<s.size();i++) {
            if(s[i]==' '){
                if(c!="") word.push_back(c);
                c="";
            }
            else c+=s[i];
        }
        reverse(word.begin(),word.end());
        c="";
        for(string i:word) c=c+i+" ";
        if(c.size()>0)
        c.pop_back();
         return c;   
        
    }
};
