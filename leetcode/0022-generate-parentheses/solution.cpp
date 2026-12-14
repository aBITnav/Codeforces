class Solution {
public:
    void solve(vector<string>& sol,string& cur,int i,int n,int op){
        if(i==2*n){
            if(op==0)
            sol.push_back(cur);
            return;
        }
        cur+="(";
        solve(sol,cur,i+1,n,op+1);
        cur.pop_back();
        if(op>0){
            cur+=')';
            solve(sol,cur,i+1,n,op-1);
            cur.pop_back();
        }
    }
    vector<string> generateParenthesis(int n) {
        vector<string> sol;
        string s;
        solve(sol,s,0,n,0);
        return sol;
    }
};
