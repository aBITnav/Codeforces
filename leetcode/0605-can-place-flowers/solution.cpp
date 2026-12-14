class Solution {
public:
    bool canPlaceFlowers(vector<int>& flowerbed, int n) {
        int p=-2,sum=0;
        flowerbed.push_back(0);
        flowerbed.push_back(1);
        for(int i=0;i<flowerbed.size();i++){
            if(flowerbed[i]) {
                sum+=max(0,(i-p)/2-1);
                p=i;
            }
        }
        cout<<sum;
        return sum>=n;
    }
};
