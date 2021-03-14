class Solution {
public:
    bool areAlmostEqual(string s1, string s2) {
        int n=s1.size();
        int c=0;
        char a='#',b='#',x='#',y='#';
        for(int i=0;i<n;i++){
            if(s1[i]!=s2[i]){
                 c++;
                 if(c==1)
                    a=s1[i],b=s2[i];
                 else if(c==2) x=s1[i],y=s2[i];
                 else return 0;
            }
        }
        return c==0 or (a==y and b==x);
    }
};
