class Solution {
public:
    int minStoneSum(vector<int>& piles, int k) {
        priority_queue<int> q;
        for(int i:piles){
            q.push(i);
        }
        while(k-- and !q.empty()){
            int x=q.top();
            q.pop();
            q.push(x-x/2);
        }
        int ans=0;
        while(!q.empty()){
            ans+=q.top();
            q.pop();
        }
        return ans;
    }
};
