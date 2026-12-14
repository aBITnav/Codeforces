class Solution {
public:
    static bool comp(int l,int r){
        string a=to_string(l),b=to_string(r);
        return a+b>b+a;
    }
    string largestNumber(vector<int>& nums) {
        sort(nums.begin(),nums.end(),comp);
        string s="";
        for(int i:nums) s+=to_string(i);
        int i=0;
        while(i<s.size()-1 and s[i]=='0') i++;
        return s.substr(i);
    }
};
