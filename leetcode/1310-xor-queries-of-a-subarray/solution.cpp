class Solution {
public:
    vector<int> xorQueries(vector<int>& arr, vector<vector<int>>& queries) {
        int n=arr.size();
        int a[n+1];
        a[0]=0;
        for(int i=0;i<n;i++) a[i+1]=a[i]^arr[i];
        vector<int> ans;
        for(auto i:queries){
            ans.push_back(a[i[1]+1]^a[i[0]]);
        }
        return ans;
    }
};
