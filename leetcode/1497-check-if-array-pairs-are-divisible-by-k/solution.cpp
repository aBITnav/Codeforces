class Solution {
public:
    bool canArrange(vector<int>& a, int k) {
        int n=a.size();
        map<int,int> mp;
        for(int i=0;i<n;i++) {
            a[i]=(a[i]%k+k)%k;
            mp[a[i]]++;
            }
        for(int i=0;i<n;i++){
            if(mp[a[i]]==0) continue;
            mp[a[i]]--;
            if(a[i]==0){
              if(!mp[0]) return false;
                mp[0]--;
            }
            else if(!mp[k-a[i]]) return false;
            else mp[k-a[i]]--;
        }
        return true;
    }
};
