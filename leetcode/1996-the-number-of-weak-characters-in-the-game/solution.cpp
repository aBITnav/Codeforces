class Solution {
public:
    int numberOfWeakCharacters(vector<vector<int>>& a) {
        int c=0,n=a.size();
        sort(a.begin(),a.end());
        //for(auto i:a) cout<<i[0]<<" "<<i[1]<<endl;
        vector<int> mx(n);
        mx[n-1]=a.back()[1];
        vector<int> v;
        for(auto i:a) v.push_back(i[0]);
        for(int i=n-2;i>=0;i--){
            int j=(lower_bound(v.begin(),v.end(),a[i][0]+1)-v.begin());
            if(j<n and a[i][1]<mx[j]) c++;
            //cout<<a[i][0]<<" "<<j<<endl;
            mx[i]=max(mx[i+1],a[i][1]);
            //cout<<mn[i]<<" ";
        }
        return c;
    }
};

/*

[[5,5],[6,3],[3,6]]
[[2,2],[3,3]]
[[1,5],[10,4],[4,3]]
[[1,1],[2,1],[2,2],[1,2]]
[[7,7],[1,2],[9,7],[7,3],[3,10],[9,8],[8,10],[4,3],[1,5],[1,5]]
[[9,9],[2,2],[8,8],[1,1],[5,5],[6,6],[4,4],[3,3],[10,10],[7,7]]



0
1
1
1
6
9

*/
