class Solution {
public:
    vector<int> advantageCount(vector<int>& A, vector<int>& B) {
        multiset<int> s(A.begin(),A.end());
        int n=A.size();
        vector<int> ans(n);
        for(int i=0;i<n;i++){
            auto x=s.upper_bound(B[i]);
            if(x==s.end()) continue;
            ans[i]=*x;
            s.erase(x);
        }
        for(int i=0;i<n;i++)
            if(ans[i]==0){
                ans[i]=*s.begin();
                s.erase(s.begin());
            }
        return ans;
    }
};
