class Solution {
public:
    bool search(vector<int>& a, int k) {
        for(int i:a) if(i==k) return true;
        return false;
    }
};
