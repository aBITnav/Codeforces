class Solution {
public:
    int numberOfRounds(string st, string ft) {
        int m1=stoi(st.substr(0,2))*60+stoi(st.substr(3));
        int m2=stoi(ft.substr(0,2))*60+stoi(ft.substr(3));
        int ans=0;
        
        if(m2<m1) m2+=24*60;
        for(int i=0;i<300;i++){
            int s=i*15;
            int e=s+15;
            if(s>=m1 and e<=m2) ans++;
        }
        /*int l=(m2-m1)/15;
        if(l>0 and m1%15!=0) l--;*/
        return ans;
    }
};
