class Solution {
public:
    long long vs(vector<long long> a){
        long long s=0;
        for(int i:a) s+=i;
        return s;
    }
    long long maxMatrixSum(vector<vector<int>>& matrix) {
        vector<long long> c;
        int n=0;
        for(auto i:matrix) for(auto j:i){
            c.push_back(abs(j));
            if(j<0) n++;
        }
        if(n%2==0) return vs(c);
        sort(c.begin(),c.end());
        c[0]*=-1;
        return vs(c);
        
    }
};
