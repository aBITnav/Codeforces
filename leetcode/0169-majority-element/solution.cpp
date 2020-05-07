class Solution {
public:
    int majorityElement(vector<int>& nums) {
        int me=0,v=0;
        for(int i:nums){
            if(i==me) v++;
            else v--;
            if(v<=0) me=i,v=1;
        }
        return me;
    }
};
