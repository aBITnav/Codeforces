class Solution {
public:
    long long interchangeableRectangles(vector<vector<int>>& r) {
        map<double,long long> m;
        long long ans=0;
        for(auto i:r){
            double n=i[0];
            m[n/i[1]]++;
        }
        for(auto i:m){
            ans+=(i.second*(i.second-1))/2;
        }
        return ans;
    }
};
