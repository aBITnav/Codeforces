class Solution {
public:
    vector<int> sumZero(int n) {
        vector<int> v;
        for(int i=0;i<n-1;i++){
            v.push_back(i);
        }
        v.push_back(((n-1)*(2-n))/2);
        return v;
    }
};
