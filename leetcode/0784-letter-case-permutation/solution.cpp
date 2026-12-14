class Solution {
public:
    void solve(vector<string>& ans,int i,string &s){
        if(i==s.size()){
            ans.push_back(s);
            return;
        }
        if(s[i]>='0' and s[i]<='9') solve(ans,i+1,s);
        else if(s[i]>='a' and s[i]<='z') {
            solve(ans,i+1,s);
            s[i]+='A'-'a';
            solve(ans,i+1,s);
            s[i]-='A'-'a';
        }
        else{
            solve(ans,i+1,s);
            s[i]+='a'-'A';
            solve(ans,i+1,s);
            s[i]-='a'-'A';
        }
    }
    vector<string> letterCasePermutation(string S) {
        vector<string> ans;
        solve(ans,0,S);
        return ans;
    }
};
