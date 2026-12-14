class Solution {
public:
    vector<bool> canEat(vector<int>& can, vector<vector<int>>& q) {
        int n=can.size();
        vector<long long> c(n+1);
        for(int i=0;i<n;i++) c[i+1]=c[i]+can[i];
        vector<bool> ans;
        for(auto i:q){
            long long day= i[1];
            long long cap= i[2];
            long long mx=  (day+1)*cap;
            long long mn=  (day+1);
            long long qmx= c[i[0]+1];
            long long qmn= c[i[0]]+1;
            if(qmn<=mx and qmx>=mn) ans.push_back(1);
            else ans.push_back(0);
        }
        return ans;
    }
};
