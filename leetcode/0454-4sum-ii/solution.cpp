class Solution {
public:
    int fourSumCount(vector<int>& A, vector<int>& B, vector<int>& C, vector<int>& D) {
        vector<int>a;
        map<int,int> b;
        for(int i:A) for(int j:B) a.push_back(i+j);
        for(int i:C) for(int j:D) b[i+j]++;
        int ans=0;
        for(int i:a) ans+=b[-i];
        return ans;
        
    }
};
