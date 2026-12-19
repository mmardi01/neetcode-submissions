class Solution {
public:
    int search(vector<int>& nums, int target) {
        int l = 0;
        int res = -1;
        int r = nums.size() - 1;
        while(l <= r) {
            int m = (r - l) / 2 + l;
            if (nums[m] == target) {
                res = m;
                break;
            }
            if (nums[l] <=  nums[m] && target >= nums[l] && target <= nums[m])
                r = m;
            else if (nums[l] <=  nums[m] && (target >= nums[m] || nums[l] >= target)) {
                l = m + 1;
            }
            else if (nums[m] <= nums[r] && nums[m] <= target && nums[r] >= target)
                l = m+1;
            else if (nums[m] < nums[r] && (nums[r] <= target || nums[m] > target) ) {
                r = m;
            }
        }
        return res;
    }
};
