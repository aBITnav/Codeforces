class Solution {
public:
    string bin(int n,int t){
        string s;
        while(n){
            s+=n%2+'0';
            n/=2;
        }
        while(s.size()!=t) s+='0';
        reverse(s.begin(),s.end());
        return s;
    }
    string findDifferentBinaryString(vector<string>& nums) {
        for(int i=0;i<18;i++){
            string s=bin(i,nums.size());
            //return s;
            if(find(nums.begin(),nums.end(),s)==nums.end()) return s;
        }
        return "";
    }
};
