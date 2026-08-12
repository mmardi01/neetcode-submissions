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
            for (int j = 0; j < ordered_freq[i].size(); j++) {
                res.push_back(ordered_freq[i][j]);
                if (res.size() == k)
                    return res;
            }
        }
        return res;
    }
};
