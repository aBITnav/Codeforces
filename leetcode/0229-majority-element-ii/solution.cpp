class Solution {
public:
    vector<int> majorityElement(vector<int>& nums) {
        int m1,f1=0,m2,f2=0;
        for(int i:nums){
            if(i==m1) f1++;
            else if(i==m2) f2++;
            else if(f1==0) m1=i,f1++;
            else if(f2==0) m2=i,f2++;
            else f1--,f2--;
        }
        vector<int> v;
        f1=0,f2=0;
        for(int i:nums) if(i==m1) f1++; else if(i==m2) f2++;
        if(f1>nums.size()/3) v.push_back(m1);
        if(f2>nums.size()/3) v.push_back(m2);
        return v;
    }
};
