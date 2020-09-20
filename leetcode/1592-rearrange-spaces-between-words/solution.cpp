class Solution {
public:
    string reorderSpaces(string text) {
        int sz=0;
        vector<string> v;
        string cur="";
        for(char i:text){
            if(i==' '){
                if(cur!="") v.push_back(cur);
                cur="";
                sz++;
            }
            else cur+=i;
        }
        if(cur!="") v.push_back(cur);
        if(v.size()==1){
            string s(sz,' ');
            return v[0]+s;
        }
        int n=sz/(v.size()-1);
        int l=sz%(v.size()-1);
        string sp(n,' ');
        string ans="";
        for(int i=0;i<v.size()-1;i++) ans+=v[i]+sp;
        ans+=v.back();
        string sl(l,' ');
        ans+=sl;
        return ans;
    }
};
