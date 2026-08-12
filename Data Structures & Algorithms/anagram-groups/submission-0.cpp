class Solution {
   public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<string, vector<string>> anagramsGrps;
        vector<vector<string>> ans;
        for (string w : strs) {
            string sorted = w;
            sort(sorted.begin(), sorted.end());
            anagramsGrps[sorted].push_back(w);
        }
        for (const auto& [key, value] : anagramsGrps) ans.push_back(value);
        return ans;
    }
};
