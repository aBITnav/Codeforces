class Solution {
public:
    bool isHappy(int n) {
        set<int> s;
        while(n!=1){
            if(s.count(n)) return 0;
            s.insert(n);
            int t=0;
            while(n){
                t+=(n%10)*(n%10);
                n/=10;
            }
            n=t;
        }
        return true;
    }
};
