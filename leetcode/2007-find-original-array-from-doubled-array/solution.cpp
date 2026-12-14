class Solution {
public:
    vector<int> findOriginalArray(vector<int>& changed) {
        multiset<int> s(changed.begin(),changed.end());
        vector<int> v;
        while(!s.empty()){
            int x=*s.begin();
            s.erase(s.begin());
            auto y=s.find(2*x);
            if(y==s.end()) return {};
            s.erase(y);
            v.push_back(x);
        }
        return v;
    }
};
