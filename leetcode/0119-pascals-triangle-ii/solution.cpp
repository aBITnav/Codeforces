class Solution {
public:
    vector<int> getRow(int n) {
        vector<int> pre={{1}};
        for(int i=1;i<=n;i++){
            vector<int> c=pre;
            for(int j=1;j<i;j++)
                c[j]=pre[j]+pre[j-1];
            c.push_back(1);
            pre=c;
        }
        return pre;
    }
};
