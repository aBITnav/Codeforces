class Solution {
public:
    int chalkReplacer(vector<int>& chalk, int k) {
        long long s=0;
        for(long long i:chalk) s+=i;
        k%=s;
        for(int i=0;i<chalk.size();i++){
            k-=chalk[i];
            if(k<0) return i;
        }
        return 0;
    }
};
