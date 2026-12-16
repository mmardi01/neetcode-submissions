class Solution {
public:
    int find_target(vector<int>& nums, int start, int end,int target) {

        if(nums[start] == target)
            return start;
        if (start == end)
            return -1;
        int mid = ((end - start) / 2 + start);
        if (nums[mid] == target)
            return mid;
        if (nums[mid] < target)
            return find_target(nums, mid + 1, end, target);
        return find_target(nums, start, mid, target);
    }
    int search(vector<int>& nums, int target) {
        
        return find_target(nums, 0, nums.size() - 1, target);
    }
};
