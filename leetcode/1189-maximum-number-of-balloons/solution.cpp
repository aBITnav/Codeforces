class Solution {
public:
    int maxNumberOfBalloons(string text) {
        vector<int> v(128);
        for(char i:text) v[i]++;
        int ans=min({v['b'],v['a'],v['n'],v['l']/2,v['o']/2});
        return ans;
        
    }
};
