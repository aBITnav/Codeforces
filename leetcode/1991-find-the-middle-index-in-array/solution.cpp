class Solution {
public:
    int suml(vector<int>& a,int j){
        int s=0;
        for(int i=0;i<j;i++) s+=a[i];
        return s;
    }
    int sumr(vector<int>& a,int j){
        int s=0;
        for(int i=j+1;i<a.size();i++) s+=a[i];
        return s;
    }
    int findMiddleIndex(vector<int>& nums) {
        for(int i=0;i<nums.size();i++){
            if(suml(nums,i)==sumr(nums,i)) return i;
        }
        return -1;
    }
};
