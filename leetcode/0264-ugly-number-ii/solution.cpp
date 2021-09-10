class Solution {
public:
    int nthUglyNumber(int n) {
        set<long long> s;
        s.insert(1);
        long long ans;
        while(n--){
            ans=(*s.begin());
            s.erase(ans);
            s.insert(ans*2ll);
            s.insert(ans*3ll);
            s.insert(ans*5ll);
        }
        return ans;
    }
};
