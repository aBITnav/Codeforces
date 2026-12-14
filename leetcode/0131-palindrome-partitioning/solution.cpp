class Solution {
public:
    bool palin(string t){
    string s=t;
    reverse(s.begin(),s.end());
    return s==t;
}
void solve(vector<vector<string>>& ans,vector<string>& cur,string A,int s){
    if(s==A.size()){
        ans.push_back(cur);
        return;
    }
    for(int i=s;i<A.size();i++){
        string pre=A.substr(s,i-s+1);
        if(palin(pre)){
            cur.push_back(pre);
            solve(ans,cur,A,i+1);
            cur.pop_back();
        }
    }
}

vector<vector<string> > partition(string A) {
    vector<vector<string>> ans;
    vector<string> cur;
    solve(ans,cur,A,0);
    return ans;
}
    
};
