class Solution {
public:
    int wateringPlants(vector<int>& plants, int capacity) {
        int s=capacity,n=plants.size(),ans=0;
        for(int i=0;i<n;i++){
            if(s>=plants[i]){
                ans++;
                s-=plants[i];
            } else {
                ans+=i+i+1;
                s=capacity-plants[i];
                //if(i!=n-1) ans+=i+1; 
            }
        }
        return ans;
    }
};
