class Solution {
   public:
    vector<int> twoSum(vector<int>& nums, int target) {
        int i = 0;
        vector<int> ans;
        unordered_map<int, int> indexMap;
        for (int value : nums) {
            if (indexMap.find(target - value) != indexMap.end()) {
                ans.push_back(indexMap[target - value]);
                ans.push_back(i);
                return ans;
            }
            if (indexMap.find(value) == indexMap.end()) indexMap[value] = i;
            i++;
        }
    }
};
