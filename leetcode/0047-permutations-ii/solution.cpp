class Solution {
public:
    void solve(vector<vector<int>>& permu,vector<int>& cur,int i){
        if(i==cur.size()-1){
            permu.push_back(cur);
            return;
        }
        solve(permu,cur,i+1);
        for(int j=i+1;j<cur.size();j++) 
            if(!count(cur.begin()+i,cur.begin()+j,cur[j])){
            swap(cur[i],cur[j]);
            solve(permu,cur,i+1);
            swap(cur[i],cur[j]);
        }  
    }
    vector<vector<int>> permuteUnique(vector<int>& nums) {
        //sort(nums.begin(),nums.end());
        vector<vector<int>> permu;
        solve(permu,nums,0);
        return permu;
    }
};
