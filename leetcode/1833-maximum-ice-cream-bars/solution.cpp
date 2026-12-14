class Solution {
public:
    int maxIceCream(vector<int>& costs, int coins) {
        sort(costs.begin(),costs.end());
        int s=0,c=0;
        while(c<costs.size() and s<=coins){
            if(s+costs[c]<=coins) s+=costs[c++];
            else break;
        }
        return c;
    }
};
