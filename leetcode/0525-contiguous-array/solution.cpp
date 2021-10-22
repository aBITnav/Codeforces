class Solution {
public:
    int findMaxLength(vector<int>& nums) {
        int n=nums.size();
        unordered_map<int,int> firstOccurances,lastOccurances;
        int runningSum=0;
        int ans=0;
        for(int i=0;i<n;i++){
            if(nums[i]==1){
                runningSum++;
            }
            else{
                runningSum--;
            }
            lastOccurances[runningSum]=i;
            if(firstOccurances.count(runningSum)){
                ans=max(ans,lastOccurances[runningSum]-firstOccurances[runningSum]);
            }
             else{
                firstOccurances[runningSum] = i;
            } 
            if(runningSum==0 and i)   ans=max(ans,i+1);
        }
        return ans;
        
        
    }
};
