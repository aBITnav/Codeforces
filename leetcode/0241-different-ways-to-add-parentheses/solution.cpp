class Solution {
public:
    vector<int> solve(int l,int r,string& e){
        bool chk=1;
        vector<int> sol;
        for(int i=l;i<=r;i++) if(e[i]=='+' or e[i]=='-' or e[i]=='*') {
            chk=0;
            vector<int> left=solve(l,i-1,e);
            vector<int> right=solve(i+1,r,e);
            for( int x:left) for(int y:right){
                if(e[i]=='+') sol.push_back(x+y);
                else if(e[i]=='-') sol.push_back(x-y);
                else if(e[i]=='*') sol.push_back(x*y);
            }
        }
        if(chk){
            sol.push_back(stoi(e.substr(l,r-l+1)));
        }
        return sol;
    }
    vector<int> diffWaysToCompute(string exp) {
        return solve(0,exp.size()-1,exp);
    }
};
