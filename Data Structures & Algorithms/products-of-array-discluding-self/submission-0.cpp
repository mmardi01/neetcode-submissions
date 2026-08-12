class Solution {
   public:
    vector<int> productExceptSelf(vector<int>& nums) {
        int prefix = 1;
        vector<int> res;
        for (int value : nums) {
            res.push_back(prefix);
            prefix *= value;
        }
        int postfix = 1;
        for (int i = nums.size() - 1; i >= 0; i--) {
            res[i] = postfix * res[i];
            postfix *= nums[i];
        }
        return res;
    }
};
