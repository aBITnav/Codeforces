class Solution {
public:
    vector<int> shuffle(vector<int>& a, int n) {
    vector<int> v;
        for(int i=0;i<n;i++){
            v.push_back(a[i]);
            v.push_back(a[i+n]);
        }
        return v;
    }
};
