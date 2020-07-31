class Solution {
public:
    string map[10]={"","","abc","def","ghi","jkl","mno","pqrs","tuv","wxyz"};
    void solve(vector<string>& sol,string& cur,string& digits,int i){
        if(i==digits.size()){
            sol.push_back(cur);
            return;
        } 
        for(char j:map[digits[i]-'0']){
            cur+=j;
            solve(sol,cur,digits,i+1);
            cur.pop_back();
        }
    }
    vector<string> letterCombinations(string digits) {
        vector<string> sol;
        if(digits=="") return sol;
        string cur;
        solve(sol,cur,digits,0);
        return sol;
    }
};
