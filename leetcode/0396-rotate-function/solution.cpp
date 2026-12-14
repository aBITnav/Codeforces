class Solution {
public:
    /*
    sum = arr[0] + arr[1] ... + arr[n-1]
    weightedSum = 0*arr[0] + 1*arr[1] + 2*arr[2] ... + (n-1)*arr[n-1]
    
    nextWeightedSum = weightedSum + sum - (n-1)*arr[j]
    j--
    
    */
    int maxRotateFunction(vector<int>& nums) {
        int sum=0;
        int weightedSum=0;
        int n=nums.size();
        int j=n-1;
        for(int i=0;i<n;i++){
            sum+=nums[i];
            weightedSum+=i*nums[i];
        }
        int ans=weightedSum;
        for(int j=n-1;j>=0;j--){
            weightedSum=weightedSum+sum-(n)*nums[j];
            ans=max(ans,weightedSum);
        }
        return ans;
        
        
    }
};
