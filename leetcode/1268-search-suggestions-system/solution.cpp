class Solution {
public:
    vector<vector<string>> suggestedProducts(vector<string>& products, string s) {
        int n=s.size(),m=products.size();
        vector<vector<string>> ans(n);
        sort(products.begin(),products.end());
        string t="";
        for(int i=0;i<n;i++){
            t+=s[i];
            int r=lower_bound(products.begin(),products.end(),t)-products.begin();
            for(int j=r;j<min(r+3,m);j++) 
                if(products[j].substr(0,i+1)==t)
                    ans[i].push_back(products[j]);
                else break;
        }
        return ans;
    }
};
