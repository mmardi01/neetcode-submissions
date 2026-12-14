class Solution {
public:
    int maxArea(vector<int>& heights) {
        int maxArea = 0;
        int i = 0;
        int j = heights.size() - 1;
        while(i < j) {
            if (heights[i] < heights[j]) {
                int dist = j - i;
                int area = heights[i] * dist;
                if (area > maxArea)
                    maxArea = area;
                i++;
            }
            else {
                int dist = j - i;
                int area = heights[j] * dist;
                if (area > maxArea)
                    maxArea = area;
                j--;
            } 
            
        }
        return maxArea;
    }
};
