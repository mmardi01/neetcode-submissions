class Solution {
public:
    bool isAnagram(std::string s, std::string t) {
        if (s.length() != t.length())
            return false;
        std::unordered_map<char, int> sMap, tMap;

        for (int i = 0; i < s.length(); i++) {
            ++sMap[s[i]];
            ++tMap[t[i]];
        }
        if (sMap.size() != tMap.size())
            return false;
         for (const auto& v : sMap) {
            if (v.second != tMap[v.first])
                return false;
         }
        return true;
    }
};
