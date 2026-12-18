class Solution {
public:
    int findMin(vector<int> &nums) {
        int l = 0;
        int r = nums.size() - 1;
        if (nums[0] <= nums[r])
            return nums[0];
        while(l < r) {
            if (nums[l + 1] < nums[l]) {
                return nums[l + 1];
            }
            else 
                l++;
            if (nums[r - 1] > nums[r]) {
                return nums[r];
            }
            else 
                r--;
        }
        return r+1;
    }
};
