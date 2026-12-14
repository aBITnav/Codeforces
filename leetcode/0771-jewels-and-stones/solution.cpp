class Solution {
public:
    int numJewelsInStones(string J, string S) {
        map<char,int> mp;
        for(char i:S) mp[i]++;
        int ans=0;
        for(int i:J) ans+=mp[i];
        return ans;
    }
};
