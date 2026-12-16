class Solution {
public:
    int find_target(vector<int>& nums, int start, int end,int target) {

        if(nums[start] == target)
            return true;
        if (start == end)
            return false;
        int mid = ((end - start) / 2 + start);
        if (nums[mid] == target)
            return true;
        if (nums[mid] < target)
            return find_target(nums, mid + 1, end, target);
        return find_target(nums, start, mid, target);
    }
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        int last_el = matrix[0].size() - 1;
        for (int i = 0; i < matrix.size(); i++) {
            if (matrix[i][0] > target)
                return false;
            if (matrix[i][0] <= target && target <= matrix[i][last_el]) {
                return find_target(matrix[i], 0, last_el, target);
            }
        }
        return false;
    }
};
