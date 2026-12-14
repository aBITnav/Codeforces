class Solution {
public:
    vector<vector<int>> kSmallestPairs(vector<int>& nums1, vector<int>& nums2, int k) {
        
        set<pair<int,pair<int,int>>> q;
        int n=nums1.size(),m=nums2.size();
        vector<int> cur(n,1);
        for(int i=0;i<n;i++){
            q.insert({nums1[i]+nums2[0],{i,0}});
        }
        vector<vector<int>> ans;
        while(!q.empty() and ans.size()<k){
            auto x=q.begin()->second;
            int i=x.first;
            int j=x.second;
            ans.push_back({nums1[i],nums2[j]});
            q.erase(q.begin());
            j++;
            if(j<m) q.insert({nums1[i]+nums2[j],{i,j}});
        }
        //cout<<"qq"<<endl;
        return ans;
    }
};
