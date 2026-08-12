class Solution {
   public:
    string encode(vector<string>& strs) {
        string res = "";

        for (const string& value : strs) {
            for (char c : value) res += c - 33;
            res += '|';
        }
        return res;
    }

    vector<string> decode(string s) {
        vector<string> res;
        string word = "";
        for (char c : s) {
            if (c == '|') {
                res.push_back(word);
                word = "";
                continue;
            }
            word += c + 33;
        }
        return res;
    }
};
