class Solution {
public:
    int totalFruit(vector<int>& a,int k) {
        unordered_map<int,int> map;
        int j=0,res=0;
        for(int i=0;i<a.size();i++){
            map[a[i]]++;
            while(j<=i and map.size()>k){
                map[a[j]]--;
                if(map[a[j]]==0) map.erase(a[j]);
                j++;
            }
            res+=(i-j+1);
        }
        return res;
    }
    int subarraysWithKDistinct(vector<int>& A, int K) {
        return totalFruit(A,K)-totalFruit(A,K-1);
    }
};
