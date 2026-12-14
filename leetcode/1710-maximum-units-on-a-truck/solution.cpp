class Solution {
public:
    static bool comp(vector<int>& a,vector<int>& b){
        return a[1]>b[1];
    }
    
    int maximumUnits(vector<vector<int>>& b, int t) {
        int ans=0;
        sort(b.begin(),b.end(),comp);
        for(auto i:b){
            if(t>i[0]){
                 ans+=i[1]*i[0];
                t-=i[0];
            }
           
            else{
                ans+=i[1]*t;
                break;
            }
        }
        return ans;
    }
};
