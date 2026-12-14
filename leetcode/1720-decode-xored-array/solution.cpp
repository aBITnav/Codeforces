class Solution {
public:
    vector<int> decode(vector<int>& e, int x) {
        vector<int> v;
        v.push_back(x);
        for(int i=0;i<e.size();i++){
            x^=e[i];
            v.push_back(x);
        }
        return v;
        
    }
};
