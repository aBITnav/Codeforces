class Solution {
public:
    int minNumberOfFrogs(string s) {
        vector<int> v(5);
        int n=s.size();
        for(int i=0;i<n;i++){
            if(s[i]=='c'){
                v[0]++;
                if(v[4]) v[4]--;
            } 
            if(s[i]=='r'){
                if(!v[0]) return -1;
                v[0]--;
                v[1]++;
            } 
            if(s[i]=='o'){
                if(!v[1]) return -1;
                v[1]--;
                v[2]++;
            } 
            if(s[i]=='a'){
                if(!v[2]) return -1;
                v[2]--;
                v[3]++;
            } 
            if(s[i]=='k'){
                if(!v[3]) return -1;
                v[3]--;
                v[4]++;
            }
        }
        if(v[0] or v[1] or v[2] or v[3]) return -1;
        return v[4];
    }
};
