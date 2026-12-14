class Solution {
public:
    bool makeEqual(vector<string>& words) {
        map<char,int> f;
        int n=words.size();
        for(auto i:words) for(auto j:i) f[j]++;
        for(auto i:f) if(i.second%n) return false;
        return true;
    }
};
