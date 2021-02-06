class Solution {
public:
    int minimumLength(string s) {
        int l=0,r=s.size()-1;
        while(l<r and s[l]==s[r]){
            while(l<r and s[l]==s[l+1]) l++;
            while(l<r and s[r]==s[r-1]) r--;
            l++;r--;
        }
        return max(r-l+1,0);
    }
};
