class Solution {
public:
    bool search(vector<int>& s,vector<int>& t){
        for(int i=0;i<=s.size()-t.size();i++){
            int c=0;
            for(int j=0;j<t.size();j++){
                if(s[i+j]==t[j]) c++;
            }
            if(c==t.size()) return true;
        }
        return false;
    }
    
    bool canFormArray(vector<int>& arr, vector<vector<int>>& pieces) {
        for(vector<int> t:pieces){
            if(!search(arr,t)) return false;
        }
        return true;
    }
};
