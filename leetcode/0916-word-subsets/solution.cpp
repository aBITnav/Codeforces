class Solution {
public:
    bool chk(string& t,map<char,int>& s){
        for(char c='a';c<='z';c++) {
            int x=count(t.begin(),t.end(),c);
            if(s[c]>x) return false;
        }
        //for(char i:s) if(find(t.begin(),t.end(),i)==t.end()) return false;
        return true;
    }
    
    vector<string> wordSubsets(vector<string>& A, vector<string>& B) {
        map<char,int> s;
        vector<string> ans;
        for(auto i:B) {
            for(char c='a';c<='z';c++) {
                int x=count(i.begin(),i.end(),c);
                s[c]=max(s[c],x);
            }
        }
        for(string& i:A)
            if(chk(i,s)) ans.push_back(i);
        return ans;
    }
};
