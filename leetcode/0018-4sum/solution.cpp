class Solution {
public:
    vector<vector<int>> fourSum(vector<int>& a, int t) {
        int n=a.size();
        //unordered_set<int> mp;
        sort(a.begin(),a.end());

        set<vector<int> > st;
        for(int i=0;i<n;i++)
            for(int j=i+1;j<n;j++){
                //s=t-a[i]-a[j];
                //mp.clear();
                for(int k=j+1,s=a[i]+a[j];k<n;k++){
                    if(binary_search(a.begin()+k+1,a.end(),t-s-a[k])){
                        st.insert({a[i],a[j],a[k],t-s-a[k]});
                        //break;
                    }
                        
                    /*if(mp.find(s-a[k])!=mp.end()) {
                        //ans.push_back({a[i],a[j],a[k],s-a[k]});
                        //vector<int> v={a[i],a[j],a[k],s-a[k]};
                        //sort(v.begin(),v.end());
                        //st.insert({a[i],a[j],a[k],s-a[k]});
                    }
                    mp.insert(a[k]);*/
                }
        }
        /*vector<vector<int>> ans;
        for(auto const &i:st){
            ans.push_back(i);
        }*/
        vector<vector<int>> ans(st.begin(),st.end());
        return ans;
    }
};
