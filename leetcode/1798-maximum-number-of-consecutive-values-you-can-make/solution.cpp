class Solution {
public:
    int getMaximumConsecutive(vector<int>& coins) {
        sort(coins.begin(),coins.end());
        int cs=0;
        for(int i:coins){
            if(cs+1>=i) cs+=i;
            else break;
        }
        return cs+1;
    }
};
