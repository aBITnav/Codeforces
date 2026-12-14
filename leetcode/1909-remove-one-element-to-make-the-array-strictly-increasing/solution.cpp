class Solution {
public:
    bool si(vector<int>& a){
        for(int i=1;i<a.size();i++) if(a[i-1]>=a[i]) return false;
        return true;
    }
    bool canBeIncreasing(vector<int>& nums) {
        for(int i=0;i<nums.size();i++){
            vector<int> a=nums;
            a.erase(a.begin()+i);
            if(si(a)) return true;
        }
        return false;
    }
};
