class Solution {
public:
    /*
         _______________
     ________ 
     ___________________
    
    */
    int triangleNumber(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        int n=nums.size();
        int countOfTriangle=0;
        for(int i=0;i<n-2;i++){
            for(int j=i+1;j<n-1;j++){
                int sumOfTwo=nums[i]+nums[j];
                int k=lower_bound(nums.begin()+j+1,nums.end(),sumOfTwo)-nums.begin()-j-1;
                countOfTriangle+=k;
            }
        }
        return countOfTriangle;
    }
};
