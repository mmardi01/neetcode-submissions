class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int, int> count;
        vector<vector<int>> ordered_freq (nums.size() + 1);
        vector<int> res;
        for (int num : nums) {
            count[num]++;
        }
        for (const auto& _pair: count) {
            ordered_freq[_pair.second].push_back(_pair.first);
        }
        for (int i = ordered_freq.size() - 1; i >= 1; i--) {
            for (int item : ordered_freq[i]) {
                res.push_back(item);
                if (res.size() == k)
                    return res;
            }
        }
        return res;
    }
};
