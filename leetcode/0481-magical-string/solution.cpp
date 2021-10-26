class Solution {
public:
    int magicalString(int n) {
        vector<int> v;
        int j=2,c=1;
        v.push_back(1);
        v.push_back(2);
        v.push_back(2);
        while(v.size()<n){
            v.push_back(c);
            if(v[j]==2) v.push_back(c);
            c=3-c;
            j++;
        }
        int ans=0;
        for(int i=0;i<n;i++) ans+=(v[i]==1);
        return ans;
    }
};
