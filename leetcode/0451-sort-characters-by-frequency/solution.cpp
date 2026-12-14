int f[128];
bool comp(char a,char b){
    if(f[a]==f[b]) return a>b;
    return f[a]>f[b];
}

class Solution {
public:
    string frequencySort(string s) {
        memset(f,0,sizeof(f));
        for(int i:s) f[i]++;
        sort(s.begin(),s.end(),comp);
        return s;
    }
};
