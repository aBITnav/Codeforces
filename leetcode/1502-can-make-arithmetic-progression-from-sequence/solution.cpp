class Solution {
public:
    bool canMakeArithmeticProgression(vector<int>& arr) {
        sort(arr.begin(),arr.end());
        int n=arr.size();
        set<int> s;
        for(int i=1;i<n;i++) s.insert(arr[i]-arr[i-1]);
        return s.size()<2;
        
    }
};
