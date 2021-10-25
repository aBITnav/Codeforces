class Solution {
public:
    bool validUtf8(vector<int>& data) {
        vector<int> v={192,224,240,248};
        for(int i=0;i<data.size();i++){
            if(data[i]<128) continue;
            if(data[i]>=248 or data[i]<192) return false;
            int n=upper_bound(v.begin(),v.end(),data[i])-v.begin();
            //cout<<n<<" ";
            i++;
            while(n--){
                if(i>=data.size() or (data[i]>>6)!=2) return false;
                i++;
            }
            i--;
        }
        return true;
    }
};
