class Solution {
public:
    static bool comp(vector<int>& a, vector<int>& b){
        return a[1]-a[0]>b[1]-b[0];
    }
    int minimumEffort(vector<vector<int>>& tasks) {
        int n=tasks.size();
        int a[n];
        sort(tasks.begin(),tasks.end(),comp);
        a[n-1]=max(tasks[n-1][0],tasks[n-1][1]);
        for(int i=n-2;i>=0;i--){
            a[i]=max(a[i+1]+tasks[i][0],tasks[i][1]);
        }
        return a[0];
        
    }
};
