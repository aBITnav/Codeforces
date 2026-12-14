class Solution {
public:
    int reductionOperations(vector<int>& nums) {
        map<int,int> m;
        for(int i:nums) m[-i]++;
        int p=0,s=0;
        for(auto i:m){
            s+=i.second;
            p+=s;
        }
        return p-nums.size();
    }
};
