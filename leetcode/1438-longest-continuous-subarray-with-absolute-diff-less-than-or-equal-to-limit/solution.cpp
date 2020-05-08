class Solution {
public:
    int longestSubarray(vector<int>& a, int k) {
        //a.insert(a.begin(),0);
        int mx=0;
        multiset<int> s;
        for(int l=0,r=0;r<a.size();r++){
            s.insert(a[r]);
            while((*rbegin(s) - *begin(s))>k) {
                s.erase(s.lower_bound(a[l]));
                l++;
            }
            mx=max(mx,r-l+1);
        }
        return mx;
    }
};
