class Solution {
public:
    void solve(vector<int>& sol,unordered_set<int>& s,int n,int mask){
        if(!s.count(mask)){
                sol.push_back(mask);
                s.insert(mask);
            
        if(mask==(1<<n)-1) {
            
            return;
        }
        for(int i=0;i<n;i++){
            if(!(mask&(1<<i))){
                int nm=mask|(1<<i);
                solve(sol,s,n,nm);
            }
        }
    }
    }
    vector<int> grayCode(int n) {
        vector<int> sol;
        unordered_set<int> s;
        solve(sol,s,n,0);
        return sol;
    }
};
