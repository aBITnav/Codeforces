class Solution {
public:
    string removeDuplicateLetters(string s) {
        vector<int> f(128);
        for(char i:s) f[i]++;
        string stk;
        set<char> ss;
        for(char i:s){
            f[i]--;
            if(ss.count(i)) continue;
            while(stk.size() and i<stk.back() and f[stk.back()]){
                ss.erase(stk.back());
                stk.pop_back();
            }
            stk.push_back(i);
            ss.insert(i);
        }
        return stk;
    }
};
