class Solution {
public:
    bool canMeasureWater(int c1, int c2, int t) {
//         queue<pair<int,int>> q;
//         set<pair<int,int>> s;
//         q.push({0,0});
        return t<=c1+c2 and t%(__gcd(c1,c2))==0;
            
    }
};
