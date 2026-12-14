class Solution {
public:
    int minute(string& s){
        int x=s.find(":");
        return 60*stoi(s.substr(0,x))+stoi(s.substr(x+1));
    }
    int findMinDifference(vector<string>& timePoints) {
        vector<int> v;
        for(string i:timePoints) v.push_back(minute(i));
        sort(v.begin(),v.end());
        int mn=1e9;
        for(int i=1;i<v.size();i++){
            cout<<v[i]<<" ";
            mn=min(mn,v[i]-v[i-1]);
        }
        mn=min(mn,1440-v.back()+v[0]);
        return mn;
    }
};
