class Solution {
public:
    bool isIdealPermutation(vector<int>& A) {
        int n=A.size(),l=0;
        for(int i=0;i<n-1;i++) if(A[i+1]<A[i]) l++;
        set<int> s;
        s.insert(A[0]);
        for(int i=1;i<n;i++){
            s.insert(A[i]);
            auto p=s.upper_bound(A[i]);
            l-=distance(p,s.end());
            if(l<0) return 0;
        }
        return l==0;
    }
};
