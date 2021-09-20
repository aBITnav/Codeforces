class Solution {
public:
    bool wordPattern(string pattern, string s) {
        map<string,char> m;
        vector<string> v;
        string t;
        for(char i:s){
            if(i==' ') {
                if(t!="") v.push_back(t);
                t="";
            } else t+=i;
        }
        if(t!="") v.push_back(t);
        if(v.size()!=pattern.size()) return 0;
        for(int i=0;i<v.size();i++) {
            if(!m.count(v[i])) m[v[i]]=pattern[i];
            else if(m[v[i]]!=pattern[i]) return false;
        }
        map<char,string> m2;
        for(int i=0;i<v.size();i++) {
            if(!m2.count(pattern[i])) m2[pattern[i]]=v[i];
            else if(m2[pattern[i]]!=v[i]) return false;
        }
        return true;
    }
};
