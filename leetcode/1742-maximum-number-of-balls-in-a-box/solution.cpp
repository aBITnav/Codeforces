class Solution {
public:
    int sod(int n){
        int d=0;
        while(n){
            d+=n%10;
            n/=10;
        }
        return d;
    }
    int countBalls(int l, int r) {
        map<int,int> m;
        for(int i=l;i<=r;i++){
            m[sod(i)]++;
        }
        int mx=0,mxi;
        for(auto i:m){
            if(i.second>mx) mx=i.second;
        }
        return mx;
    }
};
