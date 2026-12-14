class Solution {
public:
    int getXORSum(vector<int>& arr1, vector<int>& arr2) {
        vector<int> b(30);
        int x=0;
        for(int i=0;i<31;i++)
            for(int j:arr2) if(j&(1<<i)) b[i]++;
        for(int i=0;i<31;i++)
            for(int j:arr1) if(j&(1<<i) and b[i]%2) x^=(1<<i);
        //for(int i:b) cout<<i<<" ";cout<<endl;
        return x;
        
    }
};
