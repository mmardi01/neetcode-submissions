class Solution {
   public:
    int longestConsecutive(vector<int>& nums) {
        set<int> n;
        int consucitive = 0;
        int next = 0;
        int res = 0;
        for (int i : nums) {
            n.insert(i);
        }
        for (int element : n) {
            next = 0;
            consucitive = 0;
            if (n.find(element - 1) == n.end()) {
                consucitive++; 
                next = element + 1;
                while (n.find(next) != n.end()) {
                    consucitive++;
                    next++;
                }
            }
            if (consucitive > res) res = consucitive;
        }
        return res;
    }
};
