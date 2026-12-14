class Solution {
public:
    long long wonderfulSubstrings(string word) {
        //word="#"+word;
        int n=word.size(),s=0;
        long long ans=0;
        vector<int> mp(100001);
        mp[0]=1;
        for(int i=0;i<n;i++){
            s^=1<<word[i]-'a';
            ans+=mp[s];
            for(int i=0;i<10;i++){
                ans+=mp[s^(1<<i)];
            }
            mp[s]++;
        }
        return ans;
    }
};
