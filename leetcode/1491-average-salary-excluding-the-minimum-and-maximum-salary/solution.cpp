class Solution {
public:
    double average(vector<int>& s) {
        sort(s.begin(),s.end());
        double n=s.size(),sum=0;
        for(int i=1;i<n-1;i++) sum+=s[i];
        return sum/(n-2);
        
    }
};
