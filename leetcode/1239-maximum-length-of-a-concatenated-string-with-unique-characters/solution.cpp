class Solution {
public:
    int masking(string& s){
        int mask=0;
        for(char i:s){
            int c=i-'a';
            if(mask&(1<<c)) return -1;
            mask|=(1<<c);
        }
        return mask;
    }
    int solve(int i,int mask,vector<string>& arr,map<string,int>& memo){
        if(i==arr.size()) return 0;
        string key=to_string(i)+" "+to_string(mask);
        //if(memo.count(key)) return memo[key];
        int ans=solve(i+1,mask,arr,memo);
        int strmask=masking(arr[i]);
        int l=arr[i].size();
        if(strmask!=-1 and !(strmask&mask))  
            ans=max(ans,l+solve(i+1,mask|strmask,arr,memo));
        return memo[key]=ans;
    }
    int maxLength(vector<string>& arr) {
        map<string,int> memo;
        return solve(0,0,arr,memo);
    }
};
