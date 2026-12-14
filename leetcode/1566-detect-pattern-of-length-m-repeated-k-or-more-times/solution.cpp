class Solution {
public:
    bool containsPattern(vector<int>& arr, int m, int k) {
        map<vector<int>,int> mp[m];
        int n=arr.size();
        for(int i=0;i<n;i++){
            vector<int> v,a;
            int c=0;
            for(int j=0;j<m and i+j<n;j++) 
                v.push_back(arr[i+j]);
            for(int j=m;j<m*k and i+j<n;j++){
                if(j%m==0) a.resize(0);
                a.push_back(arr[i+j]);
                if((j+1)%m==0 and a==v) c++;
            }
            if(c==k-1) return true;
            
        }
        return false;
    }
};
