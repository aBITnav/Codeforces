class Solution {
public:
    int mx;
    void count(vector<int>& v,int i,int o,int& c){
        if(i==v.size()){
            if(o==mx) c++;
            return;
        }
        count(v,i+1,o,c);
        count(v,i+1,o|v[i],c);
    }
    int countMaxOrSubsets(vector<int>& nums) {
        for(int i:nums) mx|=i;
        int c=0;
        count(nums,0,0,c);
        return c;
    }
};
