class Solution {
public:
    bool ap(vector<int> v,int l,int r){
        if(r-l==1) return true;
        sort(v.begin()+l,v.begin()+r+1);
        int d=v[l+1]-v[l];
        for(int i=l;i<r;i++){
            if(v[i+1]-v[i]!=d) return false;
        }
        return true;
    }
    
    vector<bool> checkArithmeticSubarrays(vector<int>& nums, vector<int>& l, vector<int>& r) {
        vector<bool> ans;
        for(int i=0;i<l.size();i++) ans.push_back(ap(nums,l[i],r[i]));
        return ans;
    }
};
