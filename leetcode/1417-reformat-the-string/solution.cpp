class Solution {
public:
    string reformat(string s) {
        vector<char> ab,num;
        for(char i:s) if(i<='9') num.push_back(i); else ab.push_back(i);
        if(num.size()>ab.size()) swap(num,ab);
        if(ab.size()-num.size()>1) return "";
        string t;
        for(int i=0;i<s.size();i++){
            if(i%2==0) {
                t+=ab.back();
                ab.pop_back();
            } else {
                t+=num.back();
                num.pop_back();
            }
        }
        return t;
    }
};
