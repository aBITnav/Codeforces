class Solution {
public:
    int bulbSwitch(int n) {
        vector<long> v;
        for(long i=1;i*i<=n;i++){
            v.push_back(i*i);
        }
        return upper_bound(v.begin(),v.end(),n)-v.begin();
    }
};
