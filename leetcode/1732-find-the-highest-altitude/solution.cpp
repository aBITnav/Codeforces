class Solution {
public:
    int largestAltitude(vector<int>& gain) {
        int mx=0,s=0;
        for(int i:gain){
            s+=i;
            mx=max(mx,s);
        }
        return mx;
    }
};
