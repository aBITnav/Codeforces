class Solution {
public:
    vector<int> partitionLabels(string S) {
        map<char,int> last;
        for(int i=0;i<S.size();i++) last[S[i]]=i;
        int l=0;
        vector<int> ans;
        while(l<S.size()){
            int r=last[S[l]];
            for(int i=l+1;i<r;i++) r=max(r,last[S[i]]);
            ans.push_back(r-l+1);
            l=r+1;
        }
        return ans;
         
    }
};
