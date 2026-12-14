class Solution {
public:
    vector<int> plusOne(vector<int>& digits) {
        vector<int> ans;
        int c=1,n=digits.size();
        for(int i=n-1;i>=0;i--){
            int num=digits[i]+c;
            ans.push_back(num%10);
            c=num/10;
        }
        if(c) ans.push_back(c);
        reverse(ans.begin(),ans.end());
        return ans;
        
    }
};
