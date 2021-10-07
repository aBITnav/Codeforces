class Solution {
public:
    int computeArea(int ax1, int ay1, int ax2, int ay2, int bx1, int by1, int bx2, int by2) {
        int ans=(ay2-ay1)*(ax2-ax1)+(by2-by1)*( bx2-bx1);
        int l=max(ax1,bx1);
        int r=max(l,min(ax2,bx2));
        int d=max(ay1,by1);
        int u=max(d,min(ay2,by2));
        return ans-(u-d)*(r-l);
    }
};
