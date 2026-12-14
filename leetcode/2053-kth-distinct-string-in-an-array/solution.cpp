class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        map<string,int> f;
        for(auto i:arr){
            f[i]++;
        }
        for(auto i:arr){
            if(f[i]<2){
                k--;
                if(k==0) return i;
            }
        }
        return "";
    }
};
