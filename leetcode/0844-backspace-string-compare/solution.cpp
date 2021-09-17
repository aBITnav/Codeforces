class Solution {
public:
    string process(string& s){
        string ans;
        for(char i:s) if(i=='#' and !ans.empty()) ans.pop_back();
        else if(i!='#') ans.push_back(i);
        return ans;
        
    }
    bool backspaceCompare(string s, string t) {
        return process(s)==process(t);
    }
};
