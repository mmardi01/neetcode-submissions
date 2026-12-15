class Solution {
public:
    int trap(vector<int>& height) {
        int trappedArea = 0;
        int l = 0;
        int r = height.size() - 1;
        int maxL = height[l];
        int maxR = height[r];
        while(l < r) {
            if (maxL > maxR) {
                trappedArea += maxR > height[r] ? maxR - height[r] : 0;
                r--;
                maxR = height[r] > maxR ? height[r] : maxR;
            }
            else {
                trappedArea += maxL > height[l] ? maxL - height[l] : 0;
                l++;
                maxL = height[l] > maxL ? height[l] : maxL;
            }
        }
        return trappedArea;
    }
};
