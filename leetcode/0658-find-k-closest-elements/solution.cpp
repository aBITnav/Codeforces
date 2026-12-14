class Solution {
public:
    vector<int> findClosestElements(vector<int>& arr, int k, int x) {
        vector<int> sol;
        arr.insert(arr.begin(),-1e8);
        arr.push_back(1e8);
        int r=upper_bound(arr.begin(),arr.end(),x)-arr.begin();
        int l=r-1;
        while(k--){
            if(abs(arr[l]-x)<=abs(arr[r]-x)) 
                sol.push_back(arr[l--]);
            else sol.push_back(arr[r++]);
        }
        sort(sol.begin(),sol.end());
        return sol;
    }
};
