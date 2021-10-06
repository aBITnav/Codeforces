class Solution {
public:
    void solve(vector<string>& ans,string cur,string& s,int i,int c){
        if(c>4) return;
        if(i>=s.size()){
            if(c==4){
                cur.pop_back();
                ans.push_back(cur);
            }
            return;
        }
        string num;
        for(int j=i;j<(s.size(),i+3);j++){
            num+=s[j];
            int n=stoi(num);
            if(n>=0 and n<256 and to_string(n)==num) {
                solve(ans,cur+num+".",s,j+1,c+1);
            }
        }
    }
    vector<string> restoreIpAddresses(string s) {
        vector<string> ans;
        solve(ans,"",s,0,0);
        return ans;
    }
};
