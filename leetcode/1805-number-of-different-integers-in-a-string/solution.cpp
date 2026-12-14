class Solution {
public:
    string num(string s){
        reverse(s.begin(),s.end());
        while(s.size()!=1 and s.back()=='0') s.pop_back();
        
        reverse(s.begin(),s.end());
        return s;
    }
    int numDifferentIntegers(string word) {
        word+='a';
        set<string> s;
        string c="";
        for(auto i:word){
            if(i>='0' and i<='9') c+=i;
            else if(c!="") {
                    s.insert(num(c));
                    c="";
            }
        }
        return s.size();
    }
};
