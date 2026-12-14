class Solution {
public:
    int findKthPositive(vector<int>& arr, int k) {
        set<int> s(arr.begin(),arr.end());
        int i=1;
        while(k--){
            while(s.count(i)) i++;
            i++;
        }
        return i-1;
    }
};
